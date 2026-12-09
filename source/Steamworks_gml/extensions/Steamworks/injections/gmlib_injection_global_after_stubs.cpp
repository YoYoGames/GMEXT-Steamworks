struct GMRTRunnerInterface
{
    const char* (*ExtOptGetString)(const char* _ext, const char* _opt);
    void (*AllowPath)(const char* _path, bool _isDirectory, bool _allowWrite);
    bool (*BundleFileExists)(const char* _pszFileName);
    bool (*BundleFileName)(char* _name, int _size, const char* _pszFileName);
    bool (*SaveFileExists)(const char* _pszFileName);
    bool (*SaveFileName)(char* _name, int _size, const char* _pszFileName);
    bool (*IsRunningFromIDE)();
};
void Init_Steamworks()
{
    GMRTRunnerInterface ri;
    ri.ExtOptGetString = &ExtensionOptions_GetValue;
    #if defined(GMRT_HAS_EXTENSION_FILES_ALLOW_PATH)
    ri.AllowPath = &ExtensionFiles_AllowPath;
    #else
    ri.AllowPath = nullptr;
    #endif
    #if defined(GMRT_HAS_EXTENSION_FILES_LOOKUP)
    ri.BundleFileExists = &ExtensionFiles_BundleFileExists;
    ri.BundleFileName = &ExtensionFiles_BundleFileName;
    ri.SaveFileExists = &ExtensionFiles_SaveFileExists;
    ri.SaveFileName = &ExtensionFiles_SaveFileName;
    #else
    ri.BundleFileExists = nullptr;
    ri.BundleFileName = nullptr;
    ri.SaveFileExists = nullptr;
    ri.SaveFileName = nullptr;
    #endif
    #if defined(GMRT_HAS_EXTENSION_IDE_RUN)
    ri.IsRunningFromIDE = &Runner_IsRunningFromIDE;
    #else
    ri.IsRunningFromIDE = nullptr;
    #endif

    using FunctionPointer = void (*)(GMRTRunnerInterface*, size_t);
    FunctionPointer fnHandle = nullptr;
    void* libHandle = nullptr;

    libHandle = ExtUtils_GetLibraryHandle("Steamworks.ext");
    if (libHandle)
    {
        fnHandle = (FunctionPointer)SharedLibrary_GetFunctionAddress(libHandle, "GMExtensionInitialise");
        if (fnHandle) fnHandle(&ri, sizeof(GMRTRunnerInterface));
    }
}
void Startup_Steamworks()
{
    if (isInitialized) return;

    using FunctionPointer = void (*)();
    FunctionPointer fnHandle = nullptr;
    void* libHandle = nullptr;

    isInitialized = true;
}
void Shutdown_Steamworks()
{
    if (!isInitialized) return;

    using FunctionPointer = void (*)();
    FunctionPointer fnHandle = nullptr;
    void* libHandle = nullptr;

    libHandle = ExtUtils_GetLibraryHandle("Steamworks.ext");
    if (libHandle)
    {
        fnHandle = (FunctionPointer)SharedLibrary_GetFunctionAddress(libHandle, "__EXT_NATIVE__steam_api_shutdown");
        if (fnHandle) fnHandle();
    }
    isInitialized = false;
}
