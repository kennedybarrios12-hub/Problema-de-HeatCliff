#include "ventas.h"
#include "validaciones.h"
#include "productos.h"
#include <iostream>
using namespace std;

void registrarCliente(vector<Cliente>& cli) {
    Cliente c; cout << "ID Cliente: "; c.id = leerEntero();
    cout << "Nombre: "; cin.ignore(); getline(cin, c.nombre); cli.push_back(c);
}

void registrarVenta(vector<Venta>& ventas, vector<Producto>& inv, vector<Cliente>& cli, vector<MovimientoCaja>& caja, vector<HistorialInv>& historial) {
    Venta v; v.id = ventas.size() + 1; v.activa = true; v.total = 0;
    cout << "ID Cliente (0 si no hay): "; v.id_cliente = leerEntero();
    int id_prod = -1;
    
    cout << "\n--- PRODUCTOS DISPONIBLES ---\n";
    listarProductos(inv);
    cout << "-----------------------------\n";

    while(id_prod != 0) {
        cout << "ID Producto a vender (0 terminar): "; id_prod = leerEntero();
        if(id_prod == 0) break;
        for(auto& p : inv) {
            if(p.id == id_prod) {
                cout << "Cantidad: "; int cant = leerEntero();
                if(cant > p.stock) { cout << "No hay stock suficiente.\n"; break; }
                DetalleVenta d; d.id_producto = id_prod; d.cantidad = cant; d.subtotal = cant * p.p_venta;
                v.detalles.push_back(d); v.total += d.subtotal; p.stock -= cant;
                historial.push_back({id_prod, "Salida", cant, "Venta #" + to_string(v.id)});
                cout << "Agregado.\n";
            }
        }
    }
    if(v.total > 0) {
        ventas.push_back(v);
        MovimientoCaja m; m.tipo = "Ingreso"; m.concepto = "Venta #" + to_string(v.id); m.monto = v.total; caja.push_back(m);
        cout << "Venta exitosa! Total: $" << v.total << "\n";
    }
}

void listarVentas(const vector<Venta>& ventas) {
    for(const auto& v : ventas) cout << "Venta #" << v.id << " | Total: $" << v.total << (v.activa ? " (Activa)" : " (Anulada)") << "\n";
}

void anularVenta(vector<Venta>& ventas, vector<Producto>& inv, vector<MovimientoCaja>& caja) {
    cout << "ID Venta a anular: "; int id = leerEntero();
    for(auto& v : ventas) {
        if(v.id == id && v.activa) {
            v.activa = false;
            for(auto& d : v.detalles) {
                for(auto& p : inv) if(p.id == d.id_producto) p.stock += d.cantidad;
            }
            MovimientoCaja m; m.tipo = "Gasto"; m.concepto = "Anulacion Venta #" + to_string(v.id); m.monto = v.total; caja.push_back(m);
            cout << "Anulada y stock devuelto.\n"; return;
        }
    }
}