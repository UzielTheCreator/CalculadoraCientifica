#ifndef calculadora_h
#define calculadora_h

/*
 * clase Calculadora
 * clase base que contiene operaciones matematicas basicas:
 * suma, resta, multiplicación y división.
 * 
 * @author UzielTheCreator
 * 
 */
class Calculadora {
public:
    // suma dos numeros
    double sumar(double a, double b);

    // resta dos numeros
    double restar(double a, double b);

    // multiplica dos numeros
    double multiplicar(double a, double b);

    // divide dos numeros, lanza excepcion si b == 0
    double dividir(double a, double b);
};

#endif