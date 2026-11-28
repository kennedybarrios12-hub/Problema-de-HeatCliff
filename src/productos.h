#ifndef PRODUCTOS_H
#define PRODUCTOS_H
#include "modelos.h"

void registrarProducto(vector<Producto>& inv);
void listarProductos(const vector<Producto>& inv);
void buscarProducto(const vector<Producto>& inv);
void modificarProducto(vector<Producto>& inv);
void eliminarProducto(vector<Producto>& inv);
void filtrarPorCategoria(const vector<Producto>& inv); 

#endif