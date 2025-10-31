#include "Usuario.h"
#include <iostream>
using namespace std;

int main() {
    Producto p1("Camisa", 50.0, 10);
    Producto p2("Pantalón", 80.0, 5);
    Producto p3("Zapatos", 120.0, 3);

    CarritoCompras carrito;
    carrito.agregarProducto(p1, 2);
    carrito.agregarProducto(p3, 1);
    carrito.mostrarCarrito();

    Usuario u1("Alejandro");
    u1.comprar(carrito);
    u1.verHistorial();

    return 0;
}
