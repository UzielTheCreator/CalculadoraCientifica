# Calculadora Cientifica en C++

Proyecto de una **calculadora cientifica** desarrollada en C++.
Permite realizar **operaciones basicas** (+, -, *, /) y **operaciones cientificas** como potencia, raiz, logaritmo natural y funciones trigonométricas (seno, coseno, tangente) usando **grados**.

## Características

* Menú interactivo para operaciones basicas y cientificas.
* Manejo de excepciones para evitar errores por entradas invalidas (division por cero, logaritmo de numero <= 0, raiz negativa).
* Conversion de angulos de grados a radianes automaticamente.
* Redondeo de resultados muy cercanos a cero para trigonometría.
* Documentación y comentarios claros en el código.

## Requisitos

* Compilador de C++ compatible con **C++17** (g++, clang, etc.)
* Sistema operativo: Windows, Linux o macOS

## Uso

1. Compilar el proyecto:

```
g++ -std=c++17 main.cpp Calculadora.cpp Cientifica.cpp -o calculadora
```

2. Ejecutar:

```
./calculadora
```

3. Seguir el menu para elegir operaciones basicas o cientificas.

## Estructura del proyecto

```
calculadora_cientifica/
│
├── main.cpp         # Archivo principal con el menu y funciones
├── Calculadora.cpp  # Implementacion de operaciones basicas
├── Calculadora.h    # Header de operaciones basicas
├── Cientifica.cpp   # Implementacion de operaciones cientificas
├── Cientifica.h     # Header de operaciones cientificas
└── README.md        # Documentacion del proyecto
```

## Autor

**UzielTheCreator**
