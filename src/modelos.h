#ifndef MODELOS_H
#define MODELOS_H

#include <string>
#include <vector>
using namespace std;

struct Producto {
    int id; 
    string nombre, categoria; 
    double p_compra, p_venta; 
    int stock;
};

struct Proveedor { 
    int id; 
    string nombre; 
};

struct Cliente { 
    int id; 
    string nombre; 
};

struct DetalleVenta { 
    int id_producto, cantidad; 
    double subtotal; 
};

struct Venta { 
    int id; 
    int id_cliente; 
    double total; 
    vector<DetalleVenta> detalles; 
    bool activa; 
};

struct Compra { 
    int id; 
    int id_proveedor; 
    double total; 
    vector<DetalleVenta> detalles; 
};

struct MovimientoCaja { 
    string tipo; 
    string concepto; 
    double monto; 
};

struct HistorialInv {
    int id_producto;
    string tipo; 
    int cantidad;
    string motivo; 
};

#endif