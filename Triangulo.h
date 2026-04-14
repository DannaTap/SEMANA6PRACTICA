//
// Created by ESCINF on 14/04/2026.
//

#ifndef UNTITLED_TRIANGULO_H
#define UNTITLED_TRIANGULO_H
#include <iostream>
using namespace std;
#include "Figura.h"


class Triangulo : public Figura {

    private:
        double altura;
        double base;

    public:
        Circulo(double a, double b) {
            altura = a;
            base = b;
        }
        double area ()override {
            return base*altura;
        }
        double escalar(double factor)override {
            altura=altura*factor;
            base=base*factor;
        }
        void imprimir ()override {
            cout<<"Altura del rectangulo: "<<altura<<endl;
            cout<<"Base del rectangulo: "<<base<<endl;
        }

    };
};


#endif //UNTITLED_TRIANGULO_H