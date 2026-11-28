#include <iostream>
#include "modelos.h"
#include "productos.h"
#include "compras.h"
#include "ventas.h"
#include "finanzas.h"
#include "reportes.h"
#include "validaciones.h"
using namespace std;

void mostrarHistorial(const vector<HistorialInv>& historial) {
    cout << "\n--- HISTORIAL DE INVENTARIO ---\n";
    if(historial.empty()) { cout << "No hay movimientos.\n"; return; }
    for(const auto& h : historial) {
        cout << "Prod ID: " << h.id_producto << " | " << h.tipo << " | Cant: " << h.cantidad << " | Motivo: " << h.motivo << "\n";
    }
}

int main() {
    vector<Producto> inventario;
    vector<Proveedor> proveedores;
    vector<Cliente> clientes;
    vector<Venta> ventas;
    vector<Compra> compras;
    vector<MovimientoCaja> caja;
    vector<HistorialInv> historial;

    int op = -1;
    while (op != 0) {
        cout << "\n=== SISTEMA HEATHCLIFF ===\n";
        cout << "1. Productos\n2. Compras/Prov\n3. Ventas/Cli\n4. Finanzas\n5. Reportes\n6. Historial\n0. Salir\nOpcion: ";
        op = leerEntero();

        if (op == 1) {
            int sub; cout << "1.Reg 2.List 3.Busc 4.Mod 5.Elim 6.Filtrar: "; sub = leerEntero();
            if(sub==1) registrarProducto(inventario);
            else if(sub==2) listarProductos(inventario);
            else if(sub==3) buscarProducto(inventario);
            else if(sub==4) modificarProducto(inventario);
            else if(sub==5) eliminarProducto(inventario);
            else if(sub==6) filtrarPorCategoria(inventario);
        } 
        else if (op == 2) {
            int sub; cout << "1.Reg Prov 2.Reg Compra 3.List Compras: "; sub = leerEntero();
            if(sub==1) registrarProveedor(proveedores);
            else if(sub==2) registrarCompra(compras, inventario, proveedores, caja, historial);
            else if(sub==3) listarCompras(compras);
        } 
        else if (op == 3) {
            int sub; cout << "1.Reg Cli 2.Reg Venta 3.List Ventas 4.Anular: "; sub = leerEntero();
            if(sub==1) registrarCliente(clientes);
            else if(sub==2) registrarVenta(ventas, inventario, clientes, caja, historial);
            else if(sub==3) listarVentas(ventas);
            else if(sub==4) anularVenta(ventas, inventario, caja);
        } 
        else if (op == 4) {
            int sub; cout << "1.Reg Mov 2.Balance: "; sub = leerEntero();
            if(sub==1) registrarMovimiento(caja);
            else if(sub==2) mostrarBalance(caja);
        } 
        else if (op == 5) {
            int sub; cout << "1.Inventario 2.Promedios: "; sub = leerEntero();
            if(sub==1) reporteInventario(inventario);
            else if(sub==2) reportePromedios(inventario, ventas);
        }
        else if (op == 6) { 
            mostrarHistorial(historial);
        }
    }
    return 0;
}