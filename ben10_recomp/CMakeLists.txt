# ben10_recomp - ReXGlue Recompiled Project
#
# The SDK package provides rexglue_project and the rexglue_setup_* functions.

cmake_minimum_required(VERSION 3.25)
project(ben10_recomp LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

option(
  BEN10_USE_PREGENERATED
  "Compile pre-generated C++ sources in generated/default without running rexglue codegen"
  OFF
)

if (REXSDK_DIR)
  add_subdirectory("${REXSDK_DIR}" rexglue-sdk)
  if (ANDROID AND EXISTS "${REXSDK_DIR}/cmake/rexglue_android.cmake")
    include("${REXSDK_DIR}/cmake/rexglue_android.cmake")
  endif ()
else ()
  find_package(rexglue 0.16.1 REQUIRED CONFIG)
endif ()

# Auto-detect CI/hybrid builds where generated C++ sources are checked in and default.xex is absent.
set(_ben10_output_dir "${CMAKE_CURRENT_SOURCE_DIR}/generated/default")
if (NOT BEN10_USE_PREGENERATED
    AND NOT EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/../extracted/default.xex"
    AND EXISTS "${_ben10_output_dir}/sources.cmake"
)
  message(STATUS "ben10_recomp: default.xex not found; using pre-generated C++ sources")
  set(BEN10_USE_PREGENERATED ON)
endif ()

# Capture short git commit hash for runtime startup log header
set(BEN10_GIT_COMMIT "unknown")
find_package(Git QUIET)
if (Git_FOUND)
  execute_process(
    COMMAND "${GIT_EXECUTABLE}" rev-parse --short HEAD
    WORKING_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}"
    OUTPUT_VARIABLE _ben10_git_hash
    OUTPUT_STRIP_TRAILING_WHITESPACE
    ERROR_QUIET
  )
  if (_ben10_git_hash)
    set(BEN10_GIT_COMMIT "${_ben10_git_hash}")
  endif ()
endif ()

# Host sources. src/main.cpp stays on the executable.
set(BEN10RECOMP_HOST_SOURCES
    src/ben10_recomp_hooks.cpp
    src/app_config.cpp
    src/diagnostics.cpp
    src/discord_rpc.cpp
    src/metrics_overlay.cpp
    src/photo_mode.cpp
    src/va_script_patcher.cpp
    src/vfs_mods.cpp
)

if (BEN10_USE_PREGENERATED)
  rexglue_recomp_options(REXGLUE_RECOMP_OPTIONS REXGLUE_RECOMP_OPTIMIZED)
  include("${_ben10_output_dir}/sources.cmake")
  if (EXISTS "${_ben10_output_dir}/shaders.cmake")
    include("${_ben10_output_dir}/shaders.cmake")
  endif ()

  # OBJECT and never STATIC, an archive drops the REX_EXPORT symbols.
  add_library(ben10_recomp_common OBJECT ${BEN10RECOMP_HOST_SOURCES})
  rexglue_apply_target_settings(ben10_recomp_common)
  target_include_directories(
    ben10_recomp_common
    PRIVATE ${CMAKE_CURRENT_SOURCE_DIR} ${CMAKE_CURRENT_SOURCE_DIR}/src ${_ben10_output_dir}
  )
  target_compile_definitions(
    ben10_recomp_common
    PRIVATE
      BEN10_BUILD_VERSION="1.0.2"
      BEN10_GIT_COMMIT="${BEN10_GIT_COMMIT}"
      REXGLUE_BUILD_CONFIG="$<CONFIG>"
  )
  target_link_libraries(ben10_recomp_common PRIVATE rex::sdk)

  add_library(ben10_recomp_recompiled OBJECT ${GENERATED_SOURCES})
  target_include_directories(
    ben10_recomp_recompiled
    PRIVATE ${CMAKE_CURRENT_SOURCE_DIR} ${CMAKE_CURRENT_SOURCE_DIR}/src ${_ben10_output_dir}
  )
  target_link_libraries(ben10_recomp_recompiled PRIVATE rex::sdk)
  rexglue_apply_target_settings(ben10_recomp_recompiled)
  target_precompile_headers(
    ben10_recomp_recompiled PRIVATE "${_ben10_output_dir}/${GENERATED_PREFIX}_pch.h"
  )
  target_compile_options(ben10_recomp_recompiled PRIVATE ${REXGLUE_RECOMP_OPTIONS})

  if (ANDROID)
    # On Android, ReXActivity loads libben10_recomp.so and invokes SDL_main exported by REX_TITLE_APP.
    add_library(ben10_recomp SHARED src/main.cpp)
  elseif (WIN32)
    add_executable(ben10_recomp WIN32 src/main.cpp)
  else ()
    add_executable(ben10_recomp src/main.cpp)
  endif ()

  target_include_directories(
    ben10_recomp
    PRIVATE ${CMAKE_CURRENT_SOURCE_DIR} ${CMAKE_CURRENT_SOURCE_DIR}/src ${_ben10_output_dir}
  )
  target_compile_definitions(
    ben10_recomp
    PRIVATE
      BEN10_BUILD_VERSION="1.0.2"
      BEN10_GIT_COMMIT="${BEN10_GIT_COMMIT}"
  )
  target_link_libraries(ben10_recomp PRIVATE ben10_recomp_recompiled ben10_recomp_common rex::sdk)
  if (WIN32)
    target_link_libraries(ben10_recomp PRIVATE dxgi psapi)
  endif ()
  if (REXGLUE_SHADER_CACHE_SOURCE)
    target_sources(ben10_recomp PRIVATE ${REXGLUE_SHADER_CACHE_SOURCE})
  endif ()
  if (EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/metadata/icons")
    rexglue_embed_metadata(
      ben10_recomp DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}/metadata/icons" PREFIX "icons"
    )
  endif ()
  rexglue_configure_target(ben10_recomp)
  if (ANDROID AND COMMAND rexglue_add_android_apk)
    rexglue_add_android_apk(
      ben10_recomp_apk
      TARGET ben10_recomp
      PACKAGE "dev.ben10recomp.vilgaxattacks"
      LABEL "Ben 10: Alien Force - Vilgax Attacks"
    )
  endif ()
else ()
  rexglue_project(ben10_recomp OUTPUT_DIR generated/default)

  # OBJECT and never STATIC, an archive drops the REX_EXPORT symbols.
  add_library(ben10_recomp_common OBJECT ${BEN10RECOMP_HOST_SOURCES})
  rexglue_setup_host_library(ben10_recomp_common)
  target_compile_definitions(
    ben10_recomp_common
    PRIVATE
      BEN10_BUILD_VERSION="1.0.2"
      BEN10_GIT_COMMIT="${BEN10_GIT_COMMIT}"
      REXGLUE_BUILD_CONFIG="$<CONFIG>"
  )

  if (ANDROID)
    # On Android, ReXActivity loads libben10_recomp.so and invokes SDL_main exported by REX_TITLE_APP.
    add_library(ben10_recomp SHARED src/main.cpp)
  elseif (WIN32)
    add_executable(ben10_recomp WIN32 src/main.cpp)
  else ()
    add_executable(ben10_recomp src/main.cpp)
  endif ()

  rexglue_setup_target(ben10_recomp)
  target_compile_definitions(
    ben10_recomp
    PRIVATE
      BEN10_BUILD_VERSION="1.0.2"
      BEN10_GIT_COMMIT="${BEN10_GIT_COMMIT}"
  )
  target_link_libraries(ben10_recomp PRIVATE ben10_recomp_common)
  if (WIN32)
    target_link_libraries(ben10_recomp PRIVATE dxgi psapi)
  endif ()
endif ()
