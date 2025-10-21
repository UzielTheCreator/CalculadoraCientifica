#ifndef cientifica_h
#define cientifica_h

#include "Calculadora.h"
#include <cmath>

/*
 * clase Cientifica
 * hereda de Calculadora y añade operaciones cientificas:
 * - potencia
 * - raiz cuadrada
 * - logaritmo natural
 * - funciones trigonometricas: seno, coseno, tangente
 * 
 * @author UzielTheCreator
 * 
 */
class Cientifica : public Calculadora {
public:
    // eleva x a la potencia y
    double potencia(double x, double y);

    // calcula la raiz cuadrada de x
    double raiz(double x);

    // calcula el logaritmo natural de x
    double logaritmo(double x);

    // calcula el seno de x (en radianes)
    double seno(double x);

    // calcula el coseno de x (en radianes)
    double coseno(double x);

    // calcula la tangente de x (en radianes)
    double tangente(double x);
};

#endif
