#include <iostream>
#include "Producto.h"
using namespace std;

/// @brief 
/// @param nombre 
/// @param precio 
/// @param stock 
/// @param descuento 
Producto::Producto(string nombre, float precio, int stock, int descuento)
    : nombre(nombre), precio(precio), stock(stock), descuento(descuento) {}

void Producto::actualizarPrecio(float nuevoPrecio) {
    precio = nuevoPrecio;
}

void Producto::resumenProducto() const {
    cout << "--------------------------------\n";
    cout << "Producto: " << nombre << endl;
    cout << "Precio: $" << precio << endl;
    cout << "Stock: " << stock << endl;
    cout << "Descuento: " << descuento << "%" << endl;
    cout << "--------------------------------\n";
}

float Producto::vender(int cantidad) {
    if (cantidad <= 0) {
        cout << "Cantidad invalida.\n";
        return 0;
    }
    if (cantidad > stock) {
        cout << "No hay suficiente stock para vender " << cantidad << " unidades.\n";
        return 0;
    }

    stock -= cantidad;
    float total = cantidad * precio;
    total -= total * (descuento / 100.0f);
    return total;
}

void Producto::reabastecer(int cantidad) {
    if (cantidad > 0)
        stock += cantidad;
}

float Producto::consultarValorInventario() const {
    return precio * stock;
}
