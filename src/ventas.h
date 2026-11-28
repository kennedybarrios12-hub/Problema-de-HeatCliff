#ifndef VENTAS_H
#define VENTAS_H
#include "modelos.h"

void registrarCliente(vector<Cliente>& cli);
void registrarVenta(vector<Venta>& ventas, vector<Producto>& inv, vector<Cliente>& cli, vector<MovimientoCaja>& caja, vector<HistorialInv>& historial);
void listarVentas(const vector<Venta>& ventas);
void anularVenta(vector<Venta>& ventas, vector<Producto>& inv, vector<MovimientoCaja>& caja);

#endif