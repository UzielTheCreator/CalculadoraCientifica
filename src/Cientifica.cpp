#include "Cientifica.h"
#include <stdexcept> // para excepciones si se necesita

// eleva x a la potencia y
double Cientifica::potencia(double x, double y) {
    return pow(x, y);
}

// calcula la raiz cuadrada de x
// lanza excepción si x < 0
double Cientifica::raiz(double x) {
    if(x < 0) {
        throw std::invalid_argument("No se puede calcular la raiz de un numero negativo");
    }
    return sqrt(x);
}

// calcula el logaritmo natural de x
// lanza excepcion si x <= 0
double Cientifica::logaritmo(double x) {
    if(x <= 0) {
        throw std::invalid_argument("logaritmo no definido para valores <= 0");
    }
    return log(x);
}

// calcula el seno de x (en radianes)
double Cientifica::seno(double x) {
    return sin(x);
}

// calcula el coseno de x (en radianes)
double Cientifica::coseno(double x) {
    return cos(x);
}

// calcula la tangente de x (en radianes)
double Cientifica::tangente(double x) {
    return tan(x);
}
