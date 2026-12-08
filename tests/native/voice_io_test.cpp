// Unit tests for src/voice_io.h with fake GetVoice/DecompressVoice calls: no Steam needed.
//   tests/native/run.sh
#include "voice_io.h"

#include <cstdio>
#include <cstring>
#include <string>
#include <vector>

namespace
{
    int failures = 0;
    void check(bool ok, const std::string& what)
    {
        std::printf("%s %s\n", ok ? "ok  " : "FAIL", what.c_str());
        if (!ok) failures++;
    }

    constexpr int kNoData = 3;

    // GetVoice that has `voice` waiting: writes it if it fits, else reports BufferTooSmall
    struct FakeGetVoice
    {
        std::vector<char> voice;
        int calls = 0;
        std::uint32_t last_capacity = 0;

        int operator()(void* out, std::uint32_t capacity, std::uint32_t* written)
        {
            calls++;
            last_capacity = capacity;
            if (voice.empty()) return kNoData;
            if (voice.size() > capacity) return steam_voice::kBufferTooSmall;
            std::memcpy(out, voice.data(), voice.size());
            *written = (std::uint32_t)voice.size();
            return steam_voice::kOk;
        }
    };

    // DecompressVoice that doubles every byte; on a too small buffer it sets written to the size needed, like Steam
    struct FakeDecode
    {
        int calls = 0;
        std::string last_input;

        int operator()(const void* in, std::uint32_t in_size, void* out, std::uint32_t capacity, std::uint32_t* written)
        {
            calls++;
            last_input.assign((const char*)in, in_size);
            const std::uint32_t need = in_size * 2;
            if (need > capacity) { *written = need; return steam_voice::kBufferTooSmall; }
            for (std::uint32_t i = 0; i < in_size; i++)
                ((char*)out)[2 * i] = ((char*)out)[2 * i + 1] = ((const char*)in)[i];
            *written = need;
            return steam_voice::kOk;
        }
    };
}

int main()
{
    using steam_voice::get_voice_into;
    using steam_voice::decompress_voice_into;

    // ---- get_voice_into ----
    {
        std::vector<char> dest(8, '.');
        FakeGetVoice steam{{'a', 'b', 'c'}};
        std::uint32_t written = 99;
        const char* error = nullptr;
        int r = get_voice_into(dest.data(), dest.size(), std::nullopt, steam, &written, &error);
        check(r == steam_voice::kOk && written == 3 && std::string(dest.data(), 8) == "abc.....",
              "get_voice_into writes from the start by default");
        check(steam.last_capacity == 8 && !error, "the whole buffer is offered to GetVoice");
    }
    {
        std::vector<char> dest(8, '.');
        FakeGetVoice steam{{'a', 'b', 'c'}};
        std::uint32_t written = 0;
        const char* error = nullptr;
        int r = get_voice_into(dest.data(), dest.size(), 4u, steam, &written, &error);
        check(r == steam_voice::kOk && written == 3 && std::string(dest.data(), 8) == "....abc.",
              "with buffer_offset 4 the voice lands at byte 4");
        check(steam.last_capacity == 4, "only the room after buffer_offset is offered");
    }
    {
        std::vector<char> dest(8, '.');
        FakeGetVoice steam{{'a', 'b', 'c'}};
        std::uint32_t written = 99;
        const char* error = nullptr;
        int r = get_voice_into(dest.data(), dest.size(), 6u, steam, &written, &error);
        check(r == steam_voice::kBufferTooSmall && written == 0 && std::string(dest.data(), 8) == "........",
              "voice that doesn't fit after buffer_offset: BufferTooSmall, nothing written");
    }
    {
        std::vector<char> dest(8, '.');
        FakeGetVoice steam{{'a'}};
        std::uint32_t written = 99;
        const char* error = nullptr;
        int r = get_voice_into(dest.data(), dest.size(), 8u, steam, &written, &error);
        check(r == steam_voice::kBufferTooSmall && written == 0 && steam.calls == 0 && error,
              "buffer_offset at the end: BufferTooSmall with an error, Steam isn't asked");
    }
    {
        FakeGetVoice steam{{'a'}};
        std::uint32_t written = 99;
        const char* error = nullptr;
        int r = get_voice_into(nullptr, 0, std::nullopt, steam, &written, &error);
        check(r == steam_voice::kBufferTooSmall && written == 0 && steam.calls == 0, "an empty buffer is BufferTooSmall");
    }
    {
        std::vector<char> dest(8, '.');
        FakeGetVoice steam{};
        std::uint32_t written = 99;
        const char* error = nullptr;
        int r = get_voice_into(dest.data(), dest.size(), std::nullopt, steam, &written, &error);
        check(r == kNoData && written == 0 && !error, "NoData is passed through with written 0");
    }

    // ---- decompress_voice_into ----
    {
        std::vector<char> src{'x', 'y', 'z'};
        std::vector<char> dest(8, '.');
        FakeDecode steam;
        std::uint32_t written = 0;
        const char* error = nullptr;
        int r = decompress_voice_into(src.data(), src.size(), std::nullopt, std::nullopt, dest.data(), dest.size(),
                                      steam, &written, &error);
        check(r == steam_voice::kOk && written == 6 && std::string(dest.data(), 8) == "xxyyzz..",
              "decompress_voice_into decodes the whole input into the start of dest");
    }
    {
        std::vector<char> src{'x', 'y', 'z', 'w'};
        std::vector<char> dest(8, '.');
        FakeDecode steam;
        std::uint32_t written = 0;
        const char* error = nullptr;
        int r = decompress_voice_into(src.data(), src.size(), 1u, 2u, dest.data(), dest.size(), steam, &written, &error);
        check(r == steam_voice::kOk && steam.last_input == "yz" && std::string(dest.data(), 8) == "yyzz....",
              "buffer_offset and buffer_count pick the input range");
    }
    {
        std::vector<char> src{'x', 'y', 'z'};
        std::vector<char> dest(4, '.');
        FakeDecode steam;
        std::uint32_t written = 0;
        const char* error = nullptr;
        int r = decompress_voice_into(src.data(), src.size(), std::nullopt, std::nullopt, dest.data(), dest.size(),
                                      steam, &written, &error);
        check(r == steam_voice::kBufferTooSmall && written == 6 && std::string(dest.data(), 4) == "....",
              "dest too small: BufferTooSmall, written is the size needed, dest untouched");
    }
    {
        std::vector<char> src{'x'};
        FakeDecode steam;
        std::uint32_t written = 99;
        const char* error = nullptr;
        int r = decompress_voice_into(src.data(), src.size(), std::nullopt, std::nullopt, nullptr, 0, steam, &written,
                                      &error);
        check(r == steam_voice::kBufferTooSmall && written == 0 && steam.calls == 0 && error,
              "an empty dest is BufferTooSmall with an error, Steam isn't asked");
    }
    {
        std::vector<char> src{'x', 'y'};
        std::vector<char> dest(8, '.');
        FakeDecode steam;
        std::uint32_t written = 99;
        const char* error = nullptr;
        int r = decompress_voice_into(src.data(), src.size(), 2u, std::nullopt, dest.data(), dest.size(), steam,
                                      &written, &error);
        check(r == steam_voice::kBufferTooSmall && written == 0 && steam.calls == 0 && error &&
                  std::string(error) == "buffer_offset exceeds buffer length.",
              "buffer_offset past the input: rejected before Steam is asked");
    }
    {
        std::vector<char> src{'x', 'y'};
        std::vector<char> dest(8, '.');
        FakeDecode steam;
        std::uint32_t written = 0;
        const char* error = nullptr;
        int r = decompress_voice_into(src.data(), src.size(), 1u, 2u, dest.data(), dest.size(), steam, &written, &error);
        check(r == steam_voice::kBufferTooSmall && steam.calls == 0 && error &&
                  std::string(error) == "buffer_offset + buffer_count exceeds buffer length.",
              "a range past the end of the input is rejected");
    }
    {
        std::vector<char> src{'x', 'y'};
        std::vector<char> dest(8, '.');
        FakeDecode steam;
        std::uint32_t written = 0;
        const char* error = nullptr;
        int r = decompress_voice_into(src.data(), src.size(), std::nullopt, 0u, dest.data(), dest.size(), steam,
                                      &written, &error);
        check(r == steam_voice::kBufferTooSmall && steam.calls == 0 && error &&
                  std::string(error) == "buffer_count must be > 0.",
              "buffer_count 0 is rejected");
    }

    // ---- spans ----
    {
        const steam_voice::Span s = steam_voice::output_span(0x200000000ull, std::nullopt);
        check(s.offset == 0 && s.count == UINT32_MAX, "a buffer over 4 GiB is offered up to UINT32_MAX bytes");
    }

    std::printf("%s\n", failures ? "FAILED" : "all passed");
    return failures ? 1 : 0;
}
