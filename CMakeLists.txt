cmake_minimum_required(VERSION 4.1)
project(untitled)

set(CMAKE_CXX_STANDARD 20)

add_executable(untitled main.cpp
        Figura.cpp
        Figura.h
        Circulo.cpp
        Circulo.h
        Rectangulo.cpp
        Rectangulo.h
        Triangulo.cpp
        Triangulo.h)
