#ifndef VALIDACIONES_H
#define VALIDACIONES_H

#include <iostream>
#include <limits>
using namespace std;

inline int leerEntero() {
    int num;
    while (!(cin >> num)) {
        cin.clear(); 
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Error. Ingrese un numero valido: ";
    }
    return num;
}

inline double leerDouble() {
    double num;
    while (!(cin >> num)) {
        cin.clear(); 
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Error. Ingrese un numero valido: ";
    }
    return num;
}

#endif