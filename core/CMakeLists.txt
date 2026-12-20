add_library(core STATIC)

target_include_directories(core PRIVATE .)
target_link_libraries(core
    PRIVATE
        glm::glm
)

add_subdirectory(app)
add_subdirectory(common)
add_subdirectory(physics)
