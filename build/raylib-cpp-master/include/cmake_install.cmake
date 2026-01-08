# Install script for directory: C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include

# Set the install prefix
if(NOT DEFINED CMAKE_INSTALL_PREFIX)
  set(CMAKE_INSTALL_PREFIX "C:/Program Files (x86)/DodgeGame")
endif()
string(REGEX REPLACE "/$" "" CMAKE_INSTALL_PREFIX "${CMAKE_INSTALL_PREFIX}")

# Set the install configuration name.
if(NOT DEFINED CMAKE_INSTALL_CONFIG_NAME)
  if(BUILD_TYPE)
    string(REGEX REPLACE "^[^A-Za-z0-9_]+" ""
           CMAKE_INSTALL_CONFIG_NAME "${BUILD_TYPE}")
  else()
    set(CMAKE_INSTALL_CONFIG_NAME "Release")
  endif()
  message(STATUS "Install configuration: \"${CMAKE_INSTALL_CONFIG_NAME}\"")
endif()

# Set the component getting installed.
if(NOT CMAKE_INSTALL_COMPONENT)
  if(COMPONENT)
    message(STATUS "Install component: \"${COMPONENT}\"")
    set(CMAKE_INSTALL_COMPONENT "${COMPONENT}")
  else()
    set(CMAKE_INSTALL_COMPONENT)
  endif()
endif()

# Is this installation the result of a crosscompile?
if(NOT DEFINED CMAKE_CROSSCOMPILING)
  set(CMAKE_CROSSCOMPILING "FALSE")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include" TYPE FILE FILES
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/AudioDevice.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/AudioStream.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/AutomationEventList.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/BoundingBox.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/Camera2D.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/Camera3D.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/Color.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/FileData.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/FileText.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/Font.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/Functions.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/Gamepad.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/Image.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/Keyboard.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/Material.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/Matrix.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/Mesh.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/MeshUnmanaged.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/Model.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/ModelAnimation.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/Mouse.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/Music.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/Ray.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/RayCollision.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/RaylibException.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/raylib-cpp-utils.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/raylib-cpp.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/raylib.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/raymath.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/Rectangle.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/RenderTexture.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/ShaderUnmanaged.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/Shader.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/Sound.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/Text.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/Texture.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/TextureUnmanaged.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/Touch.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/Vector2.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/Vector3.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/Vector4.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/VrStereoConfig.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/Wave.hpp"
    "C:/Projets/TestTechniqueRaylib/raylib-cpp-master/include/Window.hpp"
    )
endif()

