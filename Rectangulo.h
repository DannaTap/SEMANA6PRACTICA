//
// Created by ESCINF on 14/04/2026.
//

#ifndef UNTITLED_RECTANGULO_H
#define UNTITLED_RECTANGULO_H
#include <iostream>
using namespace std;
#include


class Rectangulo :public Figura {

    private:
    double altura;
    double base;

    public:
    Rectangulo(double a, double b) {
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
    ~Rectangulo() {}

};


#endif //UNTITLED_RECTANGULO_H