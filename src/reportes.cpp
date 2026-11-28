#include "reportes.h"
#include <iostream>
using namespace std;

void reporteInventario(const vector<Producto>& inv) {
    int agotados = 0, bajos = 0;
    for(const auto& p : inv) { if(p.stock == 0) agotados++; else if(p.stock < 5) bajos++; }
    cout << "Productos Agotados: " << agotados << "\nProductos con bajo stock (<5): " << bajos << "\n";
}

void reportePromedios(const vector<Producto>& inv, const vector<Venta>& ventas) {
    double suma_precios = 0, suma_ventas = 0;
    for(const auto& p : inv) suma_precios += p.p_venta;
    for(const auto& v : ventas) if(v.activa) suma_ventas += v.total;
    cout << "Precio promedio productos: $" << (inv.empty() ? 0 : suma_precios / inv.size()) << "\n";
    cout << "Venta promedio: $" << (ventas.empty() ? 0 : suma_ventas / ventas.size()) << "\n";
}