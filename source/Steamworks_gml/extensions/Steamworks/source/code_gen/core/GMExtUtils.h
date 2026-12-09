#pragma once

#include <cstddef>
#include <cstdio>
#include <string>

#if defined(OS_WINDOWS) || defined(OS_PS4) || defined(OS_PS5) || defined(OS_GDK)
#define GMEXPORT extern "C" __declspec(dllexport)
#define YYEXPORT __declspec(dllexport)
#elif defined(OS_ANDROID)
#define GMEXPORT
#define YYEXPORT
#elif defined(__APPLE__)
#include <TargetConditionals.h>
#if TARGET_OS_IOS || TARGET_OS_TV || defined(OS_IOS) || defined(OS_TVOS)
// Weak so identical core copies from multiple extgen extensions merge at app
// link instead of colliding. Kept visible: the runner resolves these by name.
#define GMEXPORT extern "C" __attribute__((weak))
#define YYEXPORT __attribute__((weak))
#define TARGET_APPLE_MOBILE
#else // macOS, etc.
#define GMEXPORT extern "C" __attribute__((visibility("default")))
#define YYEXPORT __attribute__((visibility("default")))
#endif
#else
// Linux and others
#define GMEXPORT extern "C" __attribute__((visibility("default")))
#define YYEXPORT __attribute__((visibility("default")))
#endif

// Internal core helpers are compiled into every extgen extension's static lib.
// On Apple, two such libs in one app would collide; mark these weak so the
// linker merges the identical copies, and hidden so they aren't exported.
#if defined(TARGET_APPLE_MOBILE)
#define GM_CORE_LOCAL __attribute__((weak, visibility("hidden")))
#else
#define GM_CORE_LOCAL
#endif

// -------------------------------
// Runner Interfaces (as provided)
// -------------------------------
namespace gm::details {

    struct GMS2RunnerInterface {
        // basic interaction with the user
        void (*unused_00)(); // DebugConsoleOutput
        void (*unused_01)(); // ReleaseConsoleOutput
        void (*unused_02)(); // ShowMessage

        // for printing error messages
        void (*unused_03)(); // YYError

        // alloc, realloc and free
        void (*unused_04)(); // YYAlloc
        void (*unused_05)(); // YYRealloc
        void (*unused_06)(); // YYFree
        void (*unused_07)(); // YYStrDup

        // yyget* functions for parsing arguments out of the arg index
        void (*unused_08)(); // YYGetBool
        void (*unused_09)(); // YYGetFloat
        void (*unused_10)(); // YYGetReal
        void (*unused_11)(); // YYGetInt32
        void (*unused_12)(); // YYGetUint32
        void (*unused_13)(); // YYGetInt64
        void (*unused_14)(); // YYGetPtr
        void (*unused_15)(); // YYGetPtrOrInt
        void (*unused_16)(); // YYGetString

        // typed get functions from a single rvalue
        void (*unused_17)(); // BOOL_RValue
        void (*unused_18)(); // REAL_RValue
        void (*unused_19)(); // PTR_RValue
        void (*unused_20)(); // INT64_RValue
        void (*unused_21)(); // INT32_RValue

        // calculate hash values from an RValue
        void (*unused_22)(); // HASH_RValue

        // copying, setting and getting RValue
        void (*unused_23)(); // SET_RValue
        bool (*unused_24)(); // GET_RValue
        void (*unused_25)(); // COPY_RValue
        void (*unused_26)(); // KIND_RValue
        void (*unused_27)(); // FREE_RValue
        void (*unused_28)(); // YYCreateString

        void (*unused_29)(); // YYCreateArray

        // finding and runnine user scripts from name
        void (*unused_30)(); // Script_Find_Id
        bool (*unused_31)(); // Script_Perform

        // finding builtin functions
        void (*unused_32)(); // Code_Function_Find

        // http functions
        void (*unused_33)(); // HTTP_Get
        void (*unused_34)(); // HTTP_Post
        void (*unused_35)(); // HTTP_Request

        // sprite loading helper functions
        void (*unused_36)(); // ASYNCFunc_SpriteAdd
        void (*unused_37)(); // ASYNCFunc_SpriteCleanup
        void (*unused_38)(); // CreateSpriteAsync

        // timing
        void (*unused_39)(); // Timing_Time
        void (*unused_40)(); // Timing_Sleep

        // mutex handling
        void (*unused_41)(); // YYMutexCreate
        void (*unused_42)(); // YYMutexDestroy
        void (*unused_43)(); // YYMutexLock
        void (*unused_44)(); // YYMutexUnlock

        // async events
        void (*unused_45)(); // CreateAsyncEventWithDSMap
        void (*unused_46)(); // CreateAsyncEventWithDSMapAndBuffer

        // ds map manipulation
        void (*unused_47)(); // CreateDsMap
        void (*unused_48)(); // DsMapAddDouble
        void (*unused_49)(); // DsMapAddString
        void (*unused_50)(); // DsMapAddInt64

        // buffer access
        void (*unused_51)(); // BufferGetContent
        void (*unused_52)(); // BufferWriteContent
        void (*unused_53)(); // CreateBuffer

        // variables
        void* unused_54; // pLiveConnection
        void* unused_55; // pHTTP_ID

        // ds list manipulation
        void (*unused_56)(); // DsListCreate
        void (*unused_57)(); // DsMapAddList
        void (*unused_58)(); // DsListAddMap
        void (*unused_59)(); // DsMapClear
        void (*unused_60)(); // DsListClear

        // files
        bool (*BundleFileExists)(const char* _pszFileName);
        bool (*BundleFileName)(char* _name, int _size, const char* _pszFileName);
        bool (*SaveFileExists)(const char* _pszFileName);
        bool (*SaveFileName)(char* _name, int _size, const char* _pszFileName);

        // base64
        bool (*unused_65)(); // Base64Encode

        // ds list manipulation (part 2)
        void (*unused_66)(); // DsListAddInt64

        // whitelisting
        void (*AddDirectoryToBundleWhitelist)(const char* _pszFilename);
        void (*AddFileToBundleWhitelist)(const char* _pszFilename);
        void (*AddDirectoryToSaveWhitelist)(const char* _pszFilename);
        void (*AddFileToSaveWhitelist)(const char* _pszFilename);

        // utilities
        void (*unused_71)(); // KIND_NAME_RValue

        // ds map manipulation (part 2)
        void (*unused_72)(); // DsMapAddBool
        void (*unused_73)(); // DsMapAddRValue
        void (*unused_74)(); // DestroyDsMap

        // struct manipulation
        void (*unused_75)(); // StructCreate
        void (*unused_76)(); // StructAddBool
        void (*unused_77)(); // StructAddDouble
        void (*unused_78)(); // StructAddInt
        void (*unused_79)(); // StructAddRValue
        void (*unused_80)(); // StructAddString

        // directory manipulation
        void (*unused_81)(); // WhitelistIsDirectoryIn
        void (*unused_82)(); // WhiteListIsFilenameIn
        void (*unused_83)(); // WhiteListAddTo
        void (*unused_84)(); // DirExists

        // buffer access (part 2)
        void (*unused_85)(); // BufferGetFromGML
        void (*unused_86)(); // BufferTELL
        void (*unused_87)(); // BufferGet

        // files (part 2)
        void (*unused_88)(); // FilePrePend

        // struct manipulation (part 2)
        void (*unused_89)(); // StructAddInt32
        void (*unused_90)(); // StructAddInt64
        void (*unused_91)(); // StructGetMember
        void (*unused_92)(); // StructGetKeys
        void (*unused_93)(); // YYGetStruct

        // extension options
        void (*unused_94)(); // extOptGetRValue
        const char* (*ExtOptGetString)(const char* _ext, const char* _opt);
        void (*unused_95)(); // extOptGetReal

        // utilities (part 2)
        bool (*IsRunningFromIDE)(); // true when the game was started from the IDE
        void (*unused_97)(); // YYArrayGetLength
        void (*unused_98)(); // extGetVersion
    };

    struct GMRTRunnerInterface {
        const char* (*ExtOptGetString)(const char* _ext, const char* _opt);
        // GMRT's ExtensionFiles_AllowPath: adds a path to the runner's file whitelists so
        // GML file functions accept it, for reading only unless _allowWrite. Second on every
        // platform, so the generated injection's two-field table has the same layout
        // everywhere. Null when the GMRT the game is built with doesn't have it.
        void (*AllowPath)(const char* _path, bool _isDirectory, bool _allowWrite);
        // GMRT's ExtensionFiles_BundleFileExists, _BundleFileName, _SaveFileExists and
        // _SaveFileName: the classic runner's file lookups, with the same signatures. Null when
        // the GMRT the game is built with doesn't have them. Before ExtGetVersion, so the
        // injection's table has the same layout on every platform.
        bool (*BundleFileExists)(const char* _pszFileName);
        bool (*BundleFileName)(char* _name, int _size, const char* _pszFileName);
        bool (*SaveFileExists)(const char* _pszFileName);
        bool (*SaveFileName)(char* _name, int _size, const char* _pszFileName);
        // GMRT's Runner_IsRunningFromIDE: true when the IDE started the game (its Run or Debug),
        // as the classic runner's IsRunningFromIDE. Null when the GMRT the game is built with
        // doesn't have it. Before ExtGetVersion, like the lookups.
        bool (*IsRunningFromIDE)();
#if defined(TARGET_APPLE_MOBILE)
        // Only the Apple-mobile objc initializer currently wires this up.
        const char* (*ExtGetVersion)(const char* _ext);
#endif
    };

}
// ----------------------------------
// Cross-platform logging declarations
// ----------------------------------
namespace gm::log {
    enum class Level { Debug, Info, Warning, Error };

    // Central sink used by TRACE/LOG_* macros.
    GM_CORE_LOCAL void Write(Level lvl, const char* tag, const char* func, const char* fmt, ...);
} // namespace gm::log

// ----------------------------------
// Logging macros (now cross-platform)
// ----------------------------------
#define TRACE(fmt, ...) ::gm::log::Write(::gm::log::Level::Debug, "TRACE", __func__, fmt, ##__VA_ARGS__)
#define LOG_DEBUG(fmt, ...) ::gm::log::Write(::gm::log::Level::Debug, "DEBUG", __func__, fmt, ##__VA_ARGS__)
#define LOG_INFO(fmt, ...) ::gm::log::Write(::gm::log::Level::Info, "INFO", __func__, fmt, ##__VA_ARGS__)
#define LOG_WARNING(fmt, ...) ::gm::log::Write(::gm::log::Level::Warning, "WARNING", __func__, fmt, ##__VA_ARGS__)
#define LOG_ERROR(fmt, ...) ::gm::log::Write(::gm::log::Level::Error, "ERROR", __func__, fmt, ##__VA_ARGS__)

namespace gm::files {

    enum class Access {
        Read,      // the game can read the path but not write or delete there
        ReadWrite, // the game can also write and delete there
    };

    // Let the game's GML file functions (file_*, buffer_load, sprite_add, ...) use a
    // file or directory outside the game's sandbox, such as a path an SDK returns.
    // Use Access::Read for content the SDK owns. A directory allows everything under
    // it. The path should be absolute. Null or empty paths are ignored, and so is a
    // path already allowed with at least this access, so calling these every frame
    // costs a set lookup. Call on the game thread, after the runner has initialised the
    // extension.
    //
    // On the classic runner, Linux has no read-only whitelist (its reads check the save
    // list), so Access::Read also allows writing there.
    GM_CORE_LOCAL void AllowFile(const char* path, Access access = Access::Read);
    GM_CORE_LOCAL void AllowDirectory(const char* path, Access access = Access::Read);

    // Look up a file name the game gave the extension, such as "screenshot.png", the way
    // GML's file functions do. The classic runner provides these lookups, and so does a GMRT
    // with ExtensionFiles_BundleFileExists and the others; HasFileLookup says whether this
    // runner does. Without them, the *Exists functions return false and the others "".
    // They look up files: a folder isn't found. Call on the game thread.
    GM_CORE_LOCAL bool HasFileLookup();
    GM_CORE_LOCAL bool BundleFileExists(const char* name);
    GM_CORE_LOCAL bool SaveFileExists(const char* name);
    // The full path the runner uses for the name, or "" if there is none.
    GM_CORE_LOCAL std::string BundleFileName(const char* name);
    GM_CORE_LOCAL std::string SaveFileName(const char* name);
    // The file to read for a name: the save area's if the file is there, else the bundle's
    // (included files), as file_text_open_read does. "" if it's in neither.
    GM_CORE_LOCAL std::string ResolveReadPath(const char* name);
    // The file to write for a name: always in the save area. "" if there is no such name.
    GM_CORE_LOCAL std::string ResolveWritePath(const char* name);

} // namespace gm::files

namespace gm {

    // InitHook

    // Single init hook: void(), no args
    using InitHook = void (*)();

    // Set or replace the hook (thread-safe store)
    GM_CORE_LOCAL void SetInitHook(InitHook hook);

    // Invoke once (safe if called multiple times)
    GM_CORE_LOCAL void RunInitHookOnce();

    // Helper for global-scope registration
    struct AutoInitHook final {
        explicit AutoInitHook(InitHook hook) { SetInitHook(hook); }
    };

    // ExtUtils

    class ExtUtils final {
    public:
        // Matches the runner-provided function signature (const char* return).
        using GetExtensionOptionFn = const char* (*)(const char* extName, const char* optName);

#if defined(TARGET_APPLE_MOBILE)
        using GetExtensionVersionFn = const char* (*)(const char* extName);
#endif

        // "returns void and has no args"
        using InitCallbackFn = void (*)();

        // Redirect to stored function pointer. If null -> empty string.
        static std::string GetExtensionOption(const char* extName, const char* optName)
        {
            if (!s_getExtensionOption)
                return {};
            const char* s = s_getExtensionOption(extName, optName);
            return s ? std::string(s) : std::string{};
        }

#if defined(TARGET_APPLE_MOBILE)
        // Extension build version (e.g. "1.2.3"), as registered with the runner.
        // Only wired on Apple mobile today -- see the objc initializer's
        // +(void)load, which populates GMRTRunnerInterface::ExtGetVersion.
        static std::string GetExtensionVersion(const char* extName)
        {
            if (!s_getExtensionVersion)
                return {};
            const char* s = s_getExtensionVersion(extName);
            return s ? std::string(s) : std::string{};
        }
#endif

        // Whether the game was started from the IDE (a Run or Debug from GameMaker), as opposed to an exported build.
        // The classic runner reports this, and so does a GMRT with Runner_IsRunningFromIDE (desktop runs); otherwise
        // it is always false.
        static bool IsRunningFromIDE()
        {
            return s_isRunningFromIDE ? s_isRunningFromIDE() : false;
        }

        static void SetInitializationCallback(InitCallbackFn fn) { s_initCallback = fn; }

        static void Init(const gm::details::GMS2RunnerInterface& runner)
        {
            s_getExtensionOption = runner.ExtOptGetString;
            s_addDirectoryToBundleWhitelist = runner.AddDirectoryToBundleWhitelist;
            s_addFileToBundleWhitelist = runner.AddFileToBundleWhitelist;
            s_addDirectoryToSaveWhitelist = runner.AddDirectoryToSaveWhitelist;
            s_addFileToSaveWhitelist = runner.AddFileToSaveWhitelist;
            s_isRunningFromIDE = runner.IsRunningFromIDE;
            s_bundleFileExists = runner.BundleFileExists;
            s_bundleFileName = runner.BundleFileName;
            s_saveFileExists = runner.SaveFileExists;
            s_saveFileName = runner.SaveFileName;

            // Run the single registered hook once.
            gm::RunInitHookOnce();
        }

        static void Init(const gm::details::GMRTRunnerInterface& runner)
        {
            // Take only the fields this table sets: on Apple mobile the Objective-C +load
            // initialiser passes a full table first, and a later, smaller one (the injected
            // Init_<Ext>, or an older GMRT's) must not clear what it set.
            if (runner.ExtOptGetString)
                s_getExtensionOption = runner.ExtOptGetString;
            if (runner.AllowPath)
                s_allowPath = runner.AllowPath;
            if (runner.BundleFileExists)
                s_bundleFileExists = runner.BundleFileExists;
            if (runner.BundleFileName)
                s_bundleFileName = runner.BundleFileName;
            if (runner.SaveFileExists)
                s_saveFileExists = runner.SaveFileExists;
            if (runner.SaveFileName)
                s_saveFileName = runner.SaveFileName;
            if (runner.IsRunningFromIDE)
                s_isRunningFromIDE = runner.IsRunningFromIDE;
#if defined(TARGET_APPLE_MOBILE)
            if (runner.ExtGetVersion)
                s_getExtensionVersion = runner.ExtGetVersion;
#endif

            // Run the single registered hook once.
            gm::RunInitHookOnce();
        }

        // Utility: returns hex string (optionally spaced: "aa bb cc")
        static GM_CORE_LOCAL std::string BufferToHex(const void* buffer, std::size_t length, bool spaced = true);

        // Implementation of gm::files::AllowFile / AllowDirectory.
        static GM_CORE_LOCAL void AllowPath(const char* path, bool isDirectory, bool allowWrite);

        // The runner's file lookups, behind gm::files::BundleFileExists and the others. Null
        // when the runner doesn't provide them.
        using FileExistsFn = bool (*)(const char* name);
        using FileNameFn = bool (*)(char* name, int size, const char* filename);
        static FileExistsFn BundleFileExistsFn() { return s_bundleFileExists; }
        static FileNameFn BundleFileNameFn() { return s_bundleFileName; }
        static FileExistsFn SaveFileExistsFn() { return s_saveFileExists; }
        static FileNameFn SaveFileNameFn() { return s_saveFileName; }

    private:
        using WhitelistFn = void (*)(const char* path);
        using AllowPathFn = void (*)(const char* path, bool isDirectory, bool allowWrite);

        // Classic runner (YYRunnerInterface) whitelist functions.
        inline static WhitelistFn s_addDirectoryToBundleWhitelist = nullptr;
        inline static WhitelistFn s_addFileToBundleWhitelist = nullptr;
        inline static WhitelistFn s_addDirectoryToSaveWhitelist = nullptr;
        inline static WhitelistFn s_addFileToSaveWhitelist = nullptr;
        // GMRT whitelist function.
        inline static AllowPathFn s_allowPath = nullptr;
        // File lookups, from either runner.
        inline static FileExistsFn s_bundleFileExists = nullptr;
        inline static FileNameFn s_bundleFileName = nullptr;
        inline static FileExistsFn s_saveFileExists = nullptr;
        inline static FileNameFn s_saveFileName = nullptr;

        inline static GetExtensionOptionFn s_getExtensionOption = nullptr;
        // YYRunnerInterface::IsRunningFromIDE, or GMRTRunnerInterface::IsRunningFromIDE on a GMRT that has it.
        inline static bool (*s_isRunningFromIDE)() = nullptr;
#if defined(TARGET_APPLE_MOBILE)
        inline static GetExtensionVersionFn s_getExtensionVersion = nullptr;
#endif
        inline static InitCallbackFn s_initCallback = nullptr;
    };

} // namespace gm

// Global-scope helper macro.
// Usage: GM_REGISTER_INIT_HOOK(MyInitFn);
#define GM_REGISTER_INIT_HOOK(fn) static ::gm::AutoInitHook _gm_autoinit_hook_##__COUNTER__(&(fn))

GMEXPORT void GMExtensionInitialise(const struct gm::details::GMRTRunnerInterface* _pFunctions, size_t _functions_size);