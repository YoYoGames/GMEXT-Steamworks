# macOS post-project hook: code_gen source discovery, includes, defines, RPATH

enable_language(OBJCXX)

file(GLOB SRC_CORE CONFIGURE_DEPENDS
  ${CMAKE_CURRENT_SOURCE_DIR}/code_gen/core/*.cpp
)
file(GLOB SRC_COMMON CONFIGURE_DEPENDS
  ${CMAKE_CURRENT_SOURCE_DIR}/code_gen/*.cpp
)
file(GLOB_RECURSE SRC_NATIVE CONFIGURE_DEPENDS
  ${CMAKE_CURRENT_SOURCE_DIR}/code_gen/native/*.[cS]
  ${CMAKE_CURRENT_SOURCE_DIR}/code_gen/native/*.cpp
)

target_sources(${PROJECT_NAME} PRIVATE ${SRC_CORE} ${SRC_COMMON} ${SRC_NATIVE})
target_include_directories(${PROJECT_NAME} PRIVATE
  ${CMAKE_CURRENT_SOURCE_DIR}/code_gen
  ${CMAKE_CURRENT_SOURCE_DIR}/code_gen/core
)
target_compile_definitions(${PROJECT_NAME} PRIVATE OS_MACOS EXTGEN_HAS_JNI=0)

# libsteam_api.dylib's install name is '@loader_path/libsteam_api.dylib', so by default it is only found next to
# this dylib. A VM game built into an .app has them apart: Application Oven moves any libsteam_api.dylib to
# Contents/MacOS, while this dylib stays in Contents/Resources (#243). Load it through @rpath instead, which
# looks next to this dylib first (IDE runs, GMRT, YYC) and then next to the executable (Application Oven).
set_target_properties(${PROJECT_NAME} PROPERTIES
  MACOSX_RPATH        ON
  BUILD_WITH_INSTALL_RPATH ON
  INSTALL_RPATH       "@loader_path;@executable_path"
)

# Runs before the copy in extgen_post_build.cmake, which is added later. install_name_tool -change does nothing,
# and still succeeds, if the SDK's install name ever changes, so check the result and fail the build if the
# dependency isn't through @rpath. install_name_tool invalidates the linker's ad-hoc signature, so sign it again
# (GameMaker signs the dylib with the game when it is exported).
add_custom_command(
  TARGET ${PROJECT_NAME} POST_BUILD
  COMMAND install_name_tool -change "@loader_path/libsteam_api.dylib" "@rpath/libsteam_api.dylib"
          "$<TARGET_FILE:${PROJECT_NAME}>"
  COMMAND sh -c "otool -L \"$1\" | grep -q '[[:space:]]@rpath/libsteam_api.dylib ' || { echo \"error: $1 does not load libsteam_api.dylib through @rpath (#243)\" >&2; exit 1; }"
          sh "$<TARGET_FILE:${PROJECT_NAME}>"
  COMMAND codesign --force --sign - "$<TARGET_FILE:${PROJECT_NAME}>"
  COMMENT "Loading libsteam_api.dylib through @rpath"
  VERBATIM
)

message(STATUS "Including macOS sources")
