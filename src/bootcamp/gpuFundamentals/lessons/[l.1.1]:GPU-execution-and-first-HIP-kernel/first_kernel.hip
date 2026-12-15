#include <iostream>

#include <hip/hip_runtime.h>

void check(hipError_t status){
    if(status != hipSuccess){
        std::cerr<<hipGetErrorString(status)<<std::endl; // NOLINT
        std::exit(EXIT_FAILURE);
    }
}

// NOLINTBEGIN
__global__ void inspect_threads(){
    const unsigned int global_id = blockIdx.x * blockDim.x + threadIdx.x;

    printf(
        "Block: %u | Thread: %u | Global ID: %u\n",
        blockIdx.x,
        threadIdx.x,
        global_id
    );
}
// NOLINTEND

int main(){
    check(hipSetDevice(0));

    inspect_threads<<<2, 4>>>();

    check(hipGetLastError());
    check(hipDeviceSynchronize());

    return 0;
}