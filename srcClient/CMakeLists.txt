add_executable(client)
set_target_properties(client PROPERTIES OUTPUT_NAME ${CMAKE_PROJECT_NAME}-client)

add_compile_definitions(GLFW_INCLUDE_NONE)
add_compile_definitions(STB_IMAGE_IMPLEMENTATION)

target_include_directories(client PRIVATE . ../core)

target_link_libraries(client
    PRIVATE
        asio::asio
        atomic
        core
        glad::glad
        glfw
)

add_subdirectory(app)
add_subdirectory(graphics)
