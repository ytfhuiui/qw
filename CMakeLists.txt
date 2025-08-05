cmake_minimum_required(VERSION 3.12)
project(EasyProfilerDemo LANGUAGES CXX)





if(MINGW)
    add_compile_options(-Wa,-mbig-obj)
endif()

set(EASY_PROFILER_SOURCE_DIR $/external/easy_profiler)


    message(STATUS Cloning easy_profiler from GitHub...")
    execute_process(
        COMMAND git clone --depth 1 https://github.com/yse/easy_profiler.git ${EASY_PROFILER_SOURCE_DIR}
        RESULT_VARIABLE GIT_RESULT
    )
    if(NOT GIT_RESULT EQUAL 0)
        message(FATAL_ERROR " Failed to clone easy_profiler!")
    endif()
endif()

set(BUILD_PROFILER_GUI OFF CACHE BOOL "Build GUI" FORCE)
set(BUILD_SHARED_LIBS OFF CACHE BOOL "Build static library" FORCE)

jooooooooooonluiohyojo