#include "finanzas.h"
#include "validaciones.h"
#include <iostream>
using namespace std;

void registrarMovimiento(vector<MovimientoCaja>& caja) {
    MovimientoCaja m;
    cout << "Tipo (1=Ingreso, 2=Gasto): "; int op = leerEntero();
    m.tipo = (op == 1) ? "Ingreso" : "Gasto";
    cout << "Concepto: "; cin.ignore(); getline(cin, m.concepto);
    cout << "Monto: "; m.monto = leerDouble();
    caja.push_back(m);
}

void mostrarBalance(const vector<MovimientoCaja>& caja) {
    double ing = 0, gas = 0;
    for(const auto& m : caja) { if(m.tipo == "Ingreso") ing += m.monto; else gas += m.monto; }
    cout << "Ingresos: $" << ing << "\nGastos: $" << gas << "\nBalance: $" << (ing - gas) << "\n";
}