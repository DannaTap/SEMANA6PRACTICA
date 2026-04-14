//
// Created by ESCINF on 14/04/2026.
//

#ifndef UNTITLED_CIRCULO_H
#define UNTITLED_CIRCULO_H
#include <iostream>
using namespace std;
#include "Figura.h"

class Circulo:public Figura {

    private:
    double radio;

    public:
    Circulo(double r) {
        radio=r;
    }
    double area ()override {
        return 3.1415 *radio*radio;
    }
    double escalar(double factor)override {
        radio= factor*radio;
    }
    void imprimir ()override {
        cout<<"Radio del circulo: "<<radio<<endl;
    }
    ~Circulo() {}

};

#endif //UNTITLED_CIRCULO_H