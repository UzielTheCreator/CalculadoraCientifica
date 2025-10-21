#include <iostream>
#include <cmath>
#include "Cientifica.h"

/**
 * @author UzielTheCreator
 */

// definición de PI en caso de que no este definido en cmath
#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

using namespace std;

// Prototipos de funciones auxiliares
void opcionBasica(Cientifica &calc);     // Función para operaciones basicas (+, -, *, /)
void opcionCientifica(Cientifica &calc); // Función para operaciones cientificas (potencia, raiz, trigonometria, logaritmo)

/*
 * funcion principal
 * contiene el bucle principal de la calculadora, muestra el menu y
 * llama a las funciones correspondientes según la elección del usuario.
 */
int main() {
    Cientifica calc;  // objeto de la clase cientifica que tiene todas las operaciones
    int opcion;       // variable para almacenar la opción elegida por el usuario

    do {
        // mostrar el menu principal
        cout << "\n===== CALCULADORA CIENTIFICA =====\n";
        cout << "1. operaciones basicas\n2. operaciones cientificas\n0. salir\n";
        cout << "elija una opcion: ";
        cin >> opcion;
        cout << endl;

        // ejecutar la opcion elegida
        switch(opcion) {
            case 1: 
                opcionBasica(calc);  // llama a operaciones basicas
                break;
            case 2: 
                opcionCientifica(calc); // llama a operaciones cientificas
                break;
            case 0: 
                cout << "saliendo\n"; // mensaje de salida
                break;
            default: 
                cout << "opcion invalida\n"; // mensaje si la opcion no es valida
        }
    } while(opcion != 0); // repetir hasta que el usuario elija salir

    return 0;
}

/*
 * funcion opcionBasica
 * pide al usuario dos numeros y una operacion basica (+, -, *, /),
 * luego imprime el resultado usando el objeto calculadora 'calc'.
 * se maneja excepcion para division por cero para que el programa no se cierre.
 */
void opcionBasica(Cientifica &calc) {
    double a, b; // variables para almacenar los numeros ingresados
    char op;     // variable para la operacion seleccionada
    cout << "ingrese operacion (+ - * /): ";
    cin >> op;
    cout << "ingrese dos numeros: " << endl;
    cin >> a >> b;

    // determinar la operacion a realizar
    switch(op) {
        case '+': 
            cout << "\nresultado: " << calc.sumar(a,b) << endl; 
            break;
        case '-': 
            cout << "\nresultado: " << calc.restar(a,b) << endl; 
            break;
        case '*': 
            cout << "\nresultado: " << calc.multiplicar(a,b) << endl; 
            break;
        case '/': 
            try {
                // intentar dividir, puede lanzar excepcion si b == 0
                cout << "\nresultado: " << calc.dividir(a,b) << endl; 
            } catch(const exception &e) {
                cout << "error: " << e.what() << endl; // mostrar mensaje de error
            }
            break;
        default: 
            cout << "operacion invalida" << endl; // mensaje si el operador no es valido
    }
}

/*
 * funcion opcionCientifica
 * muestra un submenu de operaciones cientificas y ejecuta la operacion
 * elegida por el usuario usando el objeto calculadora 'calc'.
 * se manejan excepciones para evitar que el programa se cierre
 * si el usuario ingresa valores invalidos (por ejemplo, log(0) o raiz de numero negativo).
 * ademas, redondea a 0 resultados de seno, coseno y tangente muy cercanos a cero
 * para mejorar la presentacion en pantalla.
 */
void opcionCientifica(Cientifica &calc) {
    int opc;     // opcion seleccionada por el usuario
    double x, y; // variables para numeros o angulos ingresados
    const double tolerancia = 1e-15; // toleranciaerancia para redondear a 0

    cout << "1. potencia\n2. raiz\n3. logaritmo natural\n4. seno\n5. coseno\n6. tangente\n";
    cout << "elija opcion: ";
    cin >> opc;

    switch(opc) {
        case 1: // potencia
            cout << "'\nbase y exponente: " << endl; 
            cin >> x >> y;
            try {
                cout << "\nresultado: " << calc.potencia(x, y) << endl;
            } catch(const exception &e) {
                cout << "error: " << e.what() << endl;
            }
            break;

        case 2: // raiz
            cout << "\nnumero: " << endl; 
            cin >> x;
            try {
                cout << "\nresultado: " << calc.raiz(x) << endl;
            } catch(const exception &e) {
                cout << "error: " << e.what() << endl;
            }
            break;

        case 3: // logaritmo natural
            cout << "\nnumero: " << endl; 
            cin >> x;
            try {
                cout << "\nresultado: " << calc.logaritmo(x) << endl;
            } catch(const exception &e) {
                cout << "error: " << e.what() << endl;
            }
            break;

        case 4: // seno
            cout << "\ningrese angulo en grados: " << endl; 
            cin >> x;
            x = x * M_PI / 180.0;
            try {
                double res = calc.seno(x);
                if(abs(res) < tolerancia) res = 0; // redondear a 0 si es muy pequeño
                cout << "\nresultado: " << res << endl;
            } catch(const exception &e) {
                cout << "error: " << e.what() << endl;
            }
            break;

        case 5: // coseno
            cout << "\ningrese angulo en grados: " << endl; 
            cin >> x;
            x = x * M_PI / 180.0;
            try {
                double res = calc.coseno(x);
                if(abs(res) < tolerancia) res = 0; // redondear a 0 si es muy pequeño
                cout << "\nresultado: " << res << endl;
            } catch(const exception &e) {
                cout << "error: " << e.what() << endl;
            }
            break;

        case 6: // tangente
            cout << "\ningrese angulo en grados: " << endl; 
            cin >> x;
            x = x * M_PI / 180.0;
            try {
                double res = calc.tangente(x);
                if(abs(res) < tolerancia) res = 0; // redondear a 0 si es muy pequeño
                cout << "\nresultado: " << res << endl;
            } catch(const exception &e) {
                cout << "error: " << e.what() << endl;
            }
            break;

        default: // opcion invalida
            cout << "\nopcion invalida" << endl;
    }
}