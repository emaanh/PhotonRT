cmake_minimum_required(VERSION 3.24)
project(Photon LANGUAGES CXX CUDA)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CUDA_STANDARD 20)
set(CMAKE_CUDA_STANDARD_REQUIRED ON)

if(NOT CMAKE_BUILD_TYPE)
    set(CMAKE_BUILD_TYPE Release)
endif()

set(CMAKE_CUDA_ARCHITECTURES 90a)

find_package(CUDAToolkit 12.1 REQUIRED)
add_library(photon STATIC)
set_property(TARGET photon PROPERTY CUDA_SEPARABLE_COMPILATION ON)
target_include_directories(photon PUBLIC include)

target_compile_options(photon PRIVATE
    $<$<COMPILE_LANGUAGE:CUDA>:-O3 --use_fast_math -lineinfo>
    $<$<COMPILE_LANGUAGE:CXX>:-O3>
)

target_link_libraries(photon PUBLIC
    CUDA::cudart
    CUDA::cublas
    CUDA::cublasLt
)
