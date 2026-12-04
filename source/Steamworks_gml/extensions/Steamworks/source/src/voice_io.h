#pragma once
// voice_io.h
//
// Reads captured voice and decodes it straight into the game's buffers, so a call allocates nothing: the shared core
// of steam_user_get_voice_into and steam_user_decompress_voice(_into). Games read voice every frame while recording,
// so a per-call allocation or copy is paid for the whole session.
//
// Independent of the Steam headers so it can be unit tested: the Steam call (GetVoice, DecompressVoice) is passed in
// as a callable, and results are EVoiceResult values as plain ints (gm_steam_user.cpp checks they match).

#include <climits>
#include <cstdint>
#include <optional>

namespace steam_voice
{
    // The EVoiceResult values this file returns itself
    inline constexpr int kOk = 0;
    inline constexpr int kBufferTooSmall = 4;

    // A byte range in a buffer
    struct Span
    {
        std::uint64_t offset;
        std::uint32_t count;
    };

    // Steam's sizes are 32-bit, so a bigger buffer is used up to UINT32_MAX bytes
    inline std::uint32_t clamp_size(std::uint64_t n)
    {
        return n > UINT32_MAX ? UINT32_MAX : static_cast<std::uint32_t>(n);
    }

    // Where to write in a buffer of `length` bytes: from `offset` (default 0) to the end. Empty when the offset is at
    // or past the end.
    inline Span output_span(std::uint64_t length, std::optional<std::uint32_t> offset)
    {
        const std::uint64_t off = offset.value_or(0);
        if (off >= length)
            return Span{off, 0};
        return Span{off, clamp_size(length - off)};
    }

    // What to read from a buffer of `length` bytes: `count` bytes from `offset` (defaults: 0, and the rest of the
    // buffer). Returns nothing, with the reason in *error, when the range is empty or runs past the end.
    inline std::optional<Span> input_span(std::uint64_t length, std::optional<std::uint32_t> offset,
                                          std::optional<std::uint32_t> count, const char** error)
    {
        const std::uint64_t off = offset.value_or(0);
        if (off >= length) {
            *error = "buffer_offset exceeds buffer length.";
            return std::nullopt;
        }
        const std::uint64_t rest = length - off;
        const std::uint64_t n = count.has_value() ? static_cast<std::uint64_t>(*count)
                                                  : (rest > static_cast<std::uint64_t>(INT_MAX) ? INT_MAX : rest);
        if (n == 0) {
            *error = "buffer_count must be > 0.";
            return std::nullopt;
        }
        if (off + n > length) {
            *error = "buffer_offset + buffer_count exceeds buffer length.";
            return std::nullopt;
        }
        return Span{off, static_cast<std::uint32_t>(n)};
    }

    // Reads compressed voice into dest from `offset`. read(void* out, uint32 capacity, uint32* written) -> int is
    // GetVoice for compressed data only. *written is 0 unless the read wrote something.
    template <typename Read>
    int get_voice_into(void* dest, std::uint64_t dest_length, std::optional<std::uint32_t> offset, Read&& read,
                       std::uint32_t* written, const char** error)
    {
        *written = 0;
        const Span out = output_span(dest_length, offset);
        if (out.count == 0) {
            *error = "no room in the buffer from buffer_offset.";
            return kBufferTooSmall;
        }
        return read(static_cast<char*>(dest) + out.offset, out.count, written);
    }

    // Decodes `count` bytes of compressed voice from `offset` in src (see input_span) into the start of dest.
    // decode(const void* in, uint32 in_size, void* out, uint32 capacity, uint32* written) -> int is DecompressVoice.
    // When decode returns BufferTooSmall, Steam sets *written to the size dest needs.
    template <typename Decode>
    int decompress_voice_into(const void* src, std::uint64_t src_length, std::optional<std::uint32_t> offset,
                              std::optional<std::uint32_t> count, void* dest, std::uint64_t dest_length,
                              Decode&& decode, std::uint32_t* written, const char** error)
    {
        *written = 0;
        if (dest_length == 0) {
            *error = "dest buffer must have length > 0.";
            return kBufferTooSmall;
        }
        const std::optional<Span> in = input_span(src_length, offset, count, error);
        if (!in)
            return kBufferTooSmall;
        return decode(static_cast<const char*>(src) + in->offset, in->count, dest, clamp_size(dest_length), written);
    }
} // namespace steam_voice
