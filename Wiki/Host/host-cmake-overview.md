```cmake

cmake_minimum_required(VERSION 3.22 FATAL_ERROR)

# <Project name of your choice> VERSION <version of your project - 0.0.X or 0.X.X> | NOTE: X is just 
# an numerical place holder. 
project(Library_Demo VERSION 0.0.1)

#------------------------------------------------------------------------#
# Project Shortcut-variables
#------------------------------------------------------------------------#

# "APP_SOURCES" and "APP_HEADERS" - are variables used to group-them for the build process.

# SOURCES Are the following types: .c, .cpp, other sources types like .py might work;
# but haven't tried it before so results may differ.

set(LIBRARY_SOURCES   
    "${CMAKE_CURRENT_SOURCE_DIR}/Source/Library.cpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/Source/Internal_test_demo.cpp"
)

# HEADERS are the following types: .h, and .hpp

set(LIBRARY_HEADERS
    "${CMAKE_CURRENT_SOURCE_DIR}/Include/Library.h"
)

#------------------------------------------------------------------------#
# Project Shortcut-variables
#------------------------------------------------------------------------#

# build_and_export_library() it's part of "cmake/build_library.cmake" file.

# ${PROJECT_NAME} its just an way to avoid repetitive writing of the project name.
build_and_export_library(${PROJECT_NAME} 

    # name of the dir/ to which it will be outputted to.
    OUTPUT_DIR                  Library
    
    # root dir/ for builds (i.e. builds/<Executable location>)         
    BUILD_DESTINATION_PATH      ${Root_Build_Directory} 
    
    # VERSION of the library.
    VERSION                     0.0.1

    # Leave it empty in the following manner below.
    # if any custom EXPORT_FLAGS in either .h or .hpp files depending your project language/s used
    # for this demo replace "" with the following:
    #
    #                           ENABLE_LIBRARY_EXPORT_FLAG or your won of choice 
    EXPORT_FLAG                 ENABLE_LIBRARY_EXPORT_FLAG
    
    # write the variable name u chose in set() above containing all .c, and .cpp files.
    # In the following manner below:
    SOURCES                     ${LIBRARY_SOURCES}

    # write the variable name u chose in set() above containing all .h, and .hpp files.
    # In the following manner below:
    HEADERS                     ${LIBRARY_HEADERS}

    # targets the dependencies information for the libraries or 3rd party tools 
    # Examples: versions, Objects, etc.. 
    # ws2_32 bing the name of Windows networking library target information. 
    # LINK_LIBS                   ws2_32 Library_Demo::Library_Demo
    LINK_LIBS                   ""

    # ADD the following path which contains the Public headers. Parent folder only. if sub-folders are present.
    # this why all headers u want to be bundled with the library. NOTE!!! ONLY FOR LIBRARY PROJECTS
    # For Executable projects add it as well but just for IntelliSense or Code Completion - depending the IDE.
    PUBLIC_INCLUDES             "${CMAKE_CURRENT_SOURCE_DIR}/Include"

    # ADD the following path which contains the Private headers. Parent folder only. if sub-folders are present.
    # this why all headers u don't want to be bundled with the library. NOTE!!! ONLY FOR LIBRARY PROJECTS
    # For Executable projects add it as well but just for IntelliSense or Code Completion - depending the IDE.
    PRIVATE_INCLUDES            "${CMAKE_CURRENT_SOURCE_DIR}/Internal"
)

#------------------------------------------------------------------------#
# Project Build-Helper function
#------------------------------------------------------------------------#

# Copies any DLL (or .so/.dylib) to some folder after build
# this being the path to the application exe build location.

# only edit ${Application_Prefix} if you have a proffered variable name.
copy_library_post_build(${PROJECT_NAME} "${Application_Path}")

```