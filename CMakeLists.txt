cmake_minimum_required(VERSION 3.16)
project(LatticeBoltzmanSim LANGUAGES CXX)

add_subdirectory(pybind11)
pybind11_add_module(LatticeBoltzmanSim src/lib.cpp)
