#ifndef REPORTES_H
#define REPORTES_H
#include "modelos.h"

void reporteInventario(const vector<Producto>& inv);
void reportePromedios(const vector<Producto>& inv, const vector<Venta>& ventas);

#endif