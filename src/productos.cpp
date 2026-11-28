#include "productos.h"
#include "validaciones.h"
#include <iostream>
using namespace std;

void registrarProducto(vector<Producto>& inv) {
    Producto p;
    cout << "ID: "; p.id = leerEntero();
    for(auto& prod : inv) if(prod.id == p.id) { cout << "ID ya existe.\n"; return; }
    cout << "Nombre: "; cin.ignore(); getline(cin, p.nombre);
    cout << "Categoria: "; getline(cin, p.categoria);
    cout << "Precio Compra: "; p.p_compra = leerDouble();
    cout << "Precio Venta: "; p.p_venta = leerDouble();
    cout << "Stock: "; p.stock = leerEntero();
    
    inv.push_back(p);
    cout << "Registrado!\n";
}

void listarProductos(const vector<Producto>& inv) {
    if(inv.empty()) { cout << "Vacio.\n"; return; }
    for(const auto& p : inv) cout << "ID: " << p.id << " | " << p.nombre << " (" << p.categoria << ") | $" << p.p_venta << " | Stock: " << p.stock << "\n";
}

void buscarProducto(const vector<Producto>& inv) {
    cout << "ID a buscar: "; int id = leerEntero();
    for(const auto& p : inv) if(p.id == id) { cout << "Encontrado: " << p.nombre << " | Stock: " << p.stock << "\n"; return; }
    cout << "No encontrado.\n";
}

void filtrarPorCategoria(const vector<Producto>& inv) {
    cout << "Ingrese categoria a filtrar: "; cin.ignore(); string cat; getline(cin, cat);
    bool encontrado = false;
    for(const auto& p : inv) {
        if(p.categoria == cat) {
            cout << p.id << " | " << p.nombre << " | Stock: " << p.stock << "\n";
            encontrado = true;
        }
    }
    if(!encontrado) cout << "No hay productos en esa categoria.\n";
}

void modificarProducto(vector<Producto>& inv) {
    cout << "ID a modificar: "; int id = leerEntero();
    for(auto& p : inv) {
        if(p.id == id) {
            cout << "Nuevo Nombre: "; cin.ignore(); getline(cin, p.nombre);
            cout << "Nueva Categoria: "; getline(cin, p.categoria);
            cout << "Nuevo Precio Venta: "; p.p_venta = leerDouble();
            cout << "Modificado.\n"; return;
        }
    }
    cout << "No encontrado.\n";
}

void eliminarProducto(vector<Producto>& inv) {
    cout << "ID a eliminar: "; int id = leerEntero();
    for(auto it = inv.begin(); it != inv.end(); ++it) {
        if(it->id == id) {
            cout << "Seguro? (1=Si): "; int op = leerEntero();
            if(op==1) { inv.erase(it); cout << "Eliminado.\n"; }
            return;
        }
    }
}