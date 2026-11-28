#ifndef COMPRAS_H
#define COMPRAS_H
#include "modelos.h"

void registrarProveedor(vector<Proveedor>& prov);
void registrarCompra(vector<Compra>& compras, vector<Producto>& inv, vector<Proveedor>& prov, vector<MovimientoCaja>& caja, vector<HistorialInv>& historial);
void listarCompras(const vector<Compra>& compras);

#endif