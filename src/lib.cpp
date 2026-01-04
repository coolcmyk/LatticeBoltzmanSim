#include <iostream>
#include <pybind11/pybind11.h>

#define STRINGIFY(x) #x 
#define MACRO_STRINGIFY(x) STRINGIFY(x)


namespace py = pybind11;


int add(int i, int j) {
    return i + j;
}

PYBIND11_MODULE(LatticeBoltzmanSim, m) {
    m.doc() = "pybind11 example plugin"; // optional module docstring
    m.def("add", &add, "A function that adds two numbers");
}
