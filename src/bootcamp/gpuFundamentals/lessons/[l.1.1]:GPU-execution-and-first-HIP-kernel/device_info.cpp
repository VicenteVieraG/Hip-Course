#include "device_info.hpp"

#include <iostream>
#include <hip/hip_runtime.h>

int deviceInfo(){
    int deviceCount = 0;
    const auto status = hipGetDeviceCount(&deviceCount);

    if(status != hipSuccess){
        std::cerr<<hipGetErrorString(status)<<'\n';
        return 1;
    }

    std::cout<<"Devices Count: "<<deviceCount<<'\n';

    for(int i = 0; i < deviceCount; i++){
        hipDeviceProp_t deviceProperties{};

        if(hipGetDeviceProperties(&deviceProperties, i) != hipSuccess) return 1;

        std::cout
            <<"Device: "<<deviceProperties.name<<'\n'
            <<"Architecture: "<<deviceProperties.gcnArchName<<'\n'
            <<"Compute units: "<<deviceProperties.multiProcessorCount<<'\n'
            <<"Reported warp size: " << deviceProperties.warpSize<<'\n'
            <<"Max threads per block: "<<deviceProperties.maxThreadsPerBlock<<'\n'
            <<"Global memory (bytes): "<<deviceProperties.totalGlobalMem<<'\n'
            <<"Shared memory per block (bytes): "<<deviceProperties.sharedMemPerBlock<<'\n'
            <<std::endl;
    }

    return 0;
}