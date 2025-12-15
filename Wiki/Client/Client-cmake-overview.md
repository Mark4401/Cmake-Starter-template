```cmake
cmake_minimum_required(VERSION 3.22 FATAL_ERROR)

# <Project name of your choice> VERSION <version of your project - 0.0.X or 0.X.X> | NOTE: X is just 
# an numerical place holder. 
project(App_Demo VERSION 0.0.1)

# list() allows/extends Cmake's ability to find 3rd party libraries outside its default scope
# The only path needed to be edit-it is "${Library_Path}" with your variable name from before.
# in - # Executable location.

list(APPEND CMAKE_PREFIX_PATH "${Library_Path}")

# find_package() need the name of the library, minium version if any, and optional REQUIRED 
# for Strict version NEDED.

find_package(Library_Demo 0.0.1 REQUIRED)


#------------------------------------------------------------------------#
# Project Shortcut-variables
#------------------------------------------------------------------------#

# "APP_SOURCES" and "APP_HEADERS" - are variables used to group-them for the build process.

# SOURCES Are the following types: .c, .cpp, other sources types like .py might work;
# but haven't tried it before so results may differ.

set(APP_SRCS    
    "${CMAKE_CURRENT_SOURCE_DIR}/Source/App.cpp"
)

# HEADERS are the following types: .h, and .hpp

set(APP_HDRS
    "${CMAKE_CURRENT_SOURCE_DIR}/Include/demo_header.h"
)

#------------------------------------------------------------------------#
# Project Shortcut-variables
#------------------------------------------------------------------------#

# App_builder() it's part of "cmake/build_application.cmake" file.

# ${PROJECT_NAME} its just an way to avoid repetitive writing of the project name.
App_builder(${PROJECT_NAME} 

    # name of the dir/ to which it will be outputted to.
    OUTPUT_DIR                  Application
    
    # root dir/ for builds (i.e. builds/<Executable location>)         
    BUILD_DESTINATION_PATH      ${Root_Build_Directory} 
    
    # Just tells to use the cmake to use the WINDOWS:SUBSYSTEM if its ON 
    # | otherwise it will use CONSOLE:SUBSYSTEM default to OFF 
    WIN32                       OFF                         

    # Leave it empty in the following manner below.
    # if any custom EXPORT_FLAGS in either .h or .hpp files depending your project language/s used
    EXPORT_FLAG                 ""
    
    # write the variable name u chose in set() above containing all .c, and .cpp files.
    # In the following manner below:
    SOURCES                     ${APP_SRCS}

    # write the variable name u chose in set() above containing all .h, and .hpp files.
    # In the following manner below:
    HEADERS                     ${APP_HDRS}

    # ADD the following path which contains the Public headers. Parent folder only. if sub-folders are present.
    # this why all headers u want to be bundled with the library. NOTE!!! ONLY FOR LIBRARY PROJECTS
    # For Executable projects add it as well but just for IntelliSense or Code Completion - depending the IDE.
    PUBLIC_INCLUDES             "${CMAKE_CURRENT_SOURCE_DIR}/Include"

    # ADD the following path which contains the Private headers. Parent folder only. if sub-folders are present.
    # this why all headers u don't want to be bundled with the library. NOTE!!! ONLY FOR LIBRARY PROJECTS
    # For Executable projects add it as well but just for IntelliSense or Code Completion - depending the IDE.
    PRIVATE_INCLUDES            "${CMAKE_CURRENT_SOURCE_DIR}/Internal"

    # targets the dependencies information for the libraries or 3rd party tools 
    # Examples: versions, Objects, etc.. 
    # ws2_32 bing the name of Windows networking library target information. 
    LINK_LIBS                   ws2_32 Library_Demo::Library_Demo
)

```