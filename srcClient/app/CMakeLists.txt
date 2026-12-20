target_sources(client
    PRIVATE
        commandLineArgs.cpp
        main.cpp
        window.cpp
)

add_subdirectory(controllers)
add_subdirectory(threads)
add_subdirectory(udp)
