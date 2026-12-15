add_executable(first_kernel
    main.cpp
    device_info.cpp
    first_kernel.hip
)

target_link_libraries(first_kernel PRIVATE hip::host)