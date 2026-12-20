add_executable(server)
set_target_properties(server PROPERTIES OUTPUT_NAME ${CMAKE_PROJECT_NAME}-server)

target_include_directories(server PRIVATE . ../core)

target_link_libraries(server
    PRIVATE
        asio::asio
        core
)

add_subdirectory(app)
