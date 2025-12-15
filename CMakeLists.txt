cmake_minimum_required(VERSION 3.22 FATAL_ERROR)
project(cmake-starter-template VERSION 0.1)

# C language 
set(CMAKE_C_STANDARD 20)				
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

# C++ language
set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Inclusion of cmake files:

include(cmake/App_Builder.cmake)
include(cmake/build_library.cmake)
include(cmake/DeployDLL.cmake)
include(cmake/Build_Destination_type.cmake)

set(Root_Build_Directory	"${CMAKE_CURRENT_SOURCE_DIR}/Builds")
set(Dependencies			"${CMAKE_CURRENT_SOURCE_DIR}/Dependencies")

#------------------------------------------------------------------------#
# Configuration variables & paths
#------------------------------------------------------------------------#

# Executable location - The name has to match the name given to the variable in:

# argument in 
# ${PROJECT_NAME} its just an way to avoid repetitive writing of the project name.
# App_builder(${PROJECT_NAME} 
# name of the dir/ to which it will be outputted to.
# OUTPUT_DIR                  Application

cfg_path_type(Application_Path	"${Root_Build_Directory}/Application")

# Library location
cfg_path_type(Library_Path		"${Root_Build_Directory}/Library")

# Executable Source files
add_subdirectory(Demos/Client)

# Library Source files
add_subdirectory(Demos/Host)