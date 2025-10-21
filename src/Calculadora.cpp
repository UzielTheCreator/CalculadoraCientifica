#include "Calculadora.h"
#include <stdexcept> // para usar excepciones

/**
 * @author UzielTheCreator
 */

// suma dos numeros y retorna el resultado
double Calculadora::sumar(double a, double b) {
    return a + b;
}

// resta dos numeros y retorna el resultado
double Calculadora::restar(double a, double b) {
    return a - b;
}

// multiplica dos numeros y retorna el resultado
double Calculadora::multiplicar(double a, double b) {
    return a * b;
}

// divide dos numeros y retorna el resultado
// lanza una excepcion si se intenta dividir entre cero
double Calculadora::dividir(double a, double b) {
    if(b == 0) {
        throw std::invalid_argument("no se puede dividir entre cero");
    }
    return a / b;
}
