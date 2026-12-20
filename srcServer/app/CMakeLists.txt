target_sources(server
    PRIVATE
        commandLineArgs.cpp
        main.cpp
        playerManager.cpp
)

add_subdirectory(threads)
add_subdirectory(udp)
