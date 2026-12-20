cmake_minimum_required(VERSION 4.2)

project(flight-simulator)
set(CMAKE_CXX_STANDARD 23)

include("/opt/vcpkg/scripts/buildsystems/vcpkg.cmake")

find_package(asio)
find_package(glad)
find_package(glfw3)
find_package(glm)

add_subdirectory(core)
add_subdirectory(srcClient)
add_subdirectory(srcServer)
