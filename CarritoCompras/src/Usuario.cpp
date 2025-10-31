#include "Usuario.h"
#include <iostream>
using namespace std;

Usuario::Usuario(string nombre) : nombre(nombre) {}

void Usuario::comprar(CarritoCompras carrito) {
    historial.push_back(carrito);
    cout << nombre << " ha realizado una compra por $" 
         << carrito.calcularTotal() << endl;
}

void Usuario::verHistorial() const {
    cout << "=== Historial de " << nombre << " ===" << endl;
    for (size_t i = 0; i < historial.size(); ++i) {
        cout << "Compra #" << i + 1 << ":" << endl;
        historial[i].mostrarCarrito();
        cout << endl;
    }
}
