cmake_minimum_required(VERSION 3.11)
project(DodgeGame
    VERSION 1.0.0
    DESCRIPTION "Simple Dodge Game with Raylib"
    LANGUAGES C CXX
)

# C++ Standard
set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# raylib
find_package(raylib QUIET)
if (NOT raylib_FOUND)
    include(FetchContent)
    FetchContent_Declare(
        raylib
        GIT_REPOSITORY https://github.com/raysan5/raylib.git
        GIT_TAG 5.5
        GIT_SHALLOW 1
    )
    FetchContent_GetProperties(raylib)
    if (NOT raylib_POPULATED)
        set(FETCHCONTENT_QUIET NO)
        FetchContent_Populate(raylib)
        set(BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)
        set(BUILD_GAMES OFF CACHE BOOL "" FORCE)
        add_subdirectory(${raylib_SOURCE_DIR} ${raylib_BINARY_DIR})
    endif()
endif()

# raylib-cpp (déjà présent dans le projet)
add_subdirectory(raylib-cpp-master/include)

# Game executable
add_executable(DodgeGame
    src/main.cpp
    src/Player.cpp
    src/Obstacle.cpp
    src/ScoreManager.cpp
)

# Link libraries
target_link_libraries(DodgeGame PUBLIC raylib_cpp raylib)

# Include directories
target_include_directories(DodgeGame PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)
