#define CL_TARGET_OPENCL_VERSION 300
#include <CL/cl.h>
#include <stdio.h>

int main(){
    cl_platform_id platform;
    cl_uint num_platforms = 0;

    clGetPlatformIDs(1, &platform, &num_platforms);

    if (num_platforms > 0) {
        printf("Success! Found %d OpenCL platform(s).\n", num_platforms);
    } else{
        printf("No OpenCL platform found.\n");
    }
    return 0;
}
