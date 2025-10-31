#ifndef PRODUCTO_H
#define PRODUCTO_H

#include <string>
using namespace std;

class Producto {
private:
    string nombre;
    double precio;
    int stock;

public:
    Producto(string nombre, double precio, int stock);
    string getNombre() const;
    double getPrecio() const;
    int getStock() const;
    void reducirStock(int cantidad);
};

#endif
