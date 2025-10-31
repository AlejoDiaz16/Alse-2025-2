#include "CarritoCompras.h"
#include <iostream>
using namespace std;

void CarritoCompras::agregarProducto(Producto producto, int cantidad) {
    items.push_back(ItemCarrito(producto, cantidad));
}

void CarritoCompras::eliminarProducto(string nombreProducto) {
    for (size_t i = 0; i < items.size(); ++i) {
        if (items[i].getNombreProducto() == nombreProducto) {
            items.erase(items.begin() + i);
            cout << nombreProducto << " eliminado del carrito.\n";
            return;
        }
    }
    cout << "Producto no encontrado.\n";
}

double CarritoCompras::calcularTotal() const {
    double total = 0;
    for (const auto& item : items) total += item.obtenerSubtotal();
    return total;
}

void CarritoCompras::mostrarCarrito() const {
    cout << "=== Carrito ===" << endl;
    for (const auto& item : items) item.mostrarItem();
    cout << "Total: $" << calcularTotal() << endl;
}
