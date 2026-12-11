C++ Matrix Math Library with CMake and GoogleTest
=================================================

This project provides a matrix math library in C++ with full GoogleTest coverage and CMake integration.

![Test Success](images/test_success.png)

How to Build with CMake
-----------------------
Run `cmake -B build` to configure the project.
Run `cmake --build build` to compile the library and test suite.

Testing Instructions
--------------------
Run `ctest --test-dir build --output-on-failure` to execute all GoogleTest cases.
