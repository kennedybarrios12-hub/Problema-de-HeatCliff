#include "compras.h"
#include "validaciones.h"
#include "productos.h"
#include <iostream>
using namespace std;

void registrarProveedor(vector<Proveedor>& prov) {
    Proveedor p; cout << "ID Prov: "; p.id = leerEntero();
    cout << "Nombre: "; cin.ignore(); getline(cin, p.nombre); prov.push_back(p);
}

void registrarCompra(vector<Compra>& compras, vector<Producto>& inv, vector<Proveedor>& prov, vector<MovimientoCaja>& caja, vector<HistorialInv>& historial) {
    Compra c; c.id = compras.size() + 1; cout << "ID Proveedor: "; c.id_proveedor = leerEntero();
    c.total = 0; int id_prod = -1;
    
    cout << "\n--- PRODUCTOS DISPONIBLES ---\n";
    listarProductos(inv); // Muestra los productos para que el usuario sepa los IDs
    cout << "-----------------------------\n";

    while(id_prod != 0) {
        cout << "ID Producto a comprar (0 para terminar): "; id_prod = leerEntero();
        if(id_prod == 0) break;
        for(auto& p : inv) {
            if(p.id == id_prod) {
                cout << "Cantidad: "; int cant = leerEntero();
                DetalleVenta d; d.id_producto = id_prod; d.cantidad = cant; d.subtotal = cant * p.p_compra;
                c.detalles.push_back(d); c.total += d.subtotal; p.stock += cant;
                historial.push_back({id_prod, "Entrada", cant, "Compra #" + to_string(c.id)});
                cout << "Agregado.\n";
            }
        }
    }
    compras.push_back(c);
    MovimientoCaja m; m.tipo = "Gasto"; m.concepto = "Compra #" + to_string(c.id); m.monto = c.total; caja.push_back(m);
}

void listarCompras(const vector<Compra>& compras) {
    for(const auto& c : compras) cout << "Compra #" << c.id << " | Total: $" << c.total << "\n";
}