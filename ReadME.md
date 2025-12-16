# Cmake-Starter-template

## Overview

This template will help your project-setup to be more smoother. It can be configured to Either an `Win32` 
for Windows ONLY!, 
`Applications` or `Libraries` projects.

An mix of both; if the project calls for an client/App/etc..(i.e. an `EXE`.) & 
Host/Engine/Server/etc.. (i.e. an `.Lib`, `.dll`, etc.. files) given the platform of choice.

Linux isn't supported right-now maybe at a later date. 

### Project-Structure

Root `CmakeLists.txt` file will need the following to function properly:

```cmake

# Root Directory .../ 
include(cmake/<name of custom functions/Scripts>.cmake)
# add more if available.

#-----------------------------------------------------#

# Global variables

# Debug & Released builds will be located here. to avoid the default ../bin usual location.
set(<preferred var name of your choice> "${CMAKE_CURRENT_SOURCE_DIR}/<Name of the Dir destination")

# 3rd party libraries & dependencies
set(<preferred var name of your choice> "${CMAKE_CURRENT_SOURCE_DIR}/<Name of the Dir destination>")


# Application or Library source files directory- helper function from "Build_Destination_type.cmake" in /cmake folder.

cfg_path_type(<preferred var name of your choice>  "${CMAKE_CURRENT_SOURCE_DIR}/<Name of the Dir destination>")


# Add sub folder/s contain source files for the project.

add_add_subdirectory(<Name of the Folder/Dir Name>)

```


**Example:**
 
```cmake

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
# OUTPUT_DIR                  Application	<---

cfg_path_type(Application_Path	"${Root_Build_Directory}/Application")	# <---

# Library location
cfg_path_type(Library_Path		"${Root_Build_Directory}/Library")

# Executable Source files
add_subdirectory(Client)

# Library Source files
add_subdirectory(Host)

```


**File Tree:**

```txt

/Root
|-> /Builds					- Root_Build_Directory variable path
	|->/App				- Executable location
		|->/Debug
		|->/Release
	|->/Host			- Library location
		|->/Debug
		|->/Release

|-> /Dependencies			- Dependencies variable path

|-> /Client				
	|->/Source				- .cpp, .c flies 
	|->/include				- .hpp, .h flies 
	|->/Internal			- Can contain hpp, .h. !NOTE - These will be treated as private files.
									Only available to an limited scope. /App & sub-folders ONLY!
|-> /Host
	|->/Source				- .cpp, .c flies 
	|->/include				- .hpp, .h flies 
	|->/Internal			- Can contain hpp, .h. !NOTE - These will be treated as private files.
									Only available to an limited scope. /Host & sub-folders ONLY!
	|->/cmake				- containing small package data
```

**Client & Host - cmake overview**

[Client - cmake overview](Wiki/Client/Client-cmake-overview.md)  
[Host - cmake overview](Wiki/Host/host-cmake-overview.md)


---

if this Repo help u in any way. Plz, Star and leave me feedback in the discussion tab. I enabled it. 
that's all for now. thanks. :)