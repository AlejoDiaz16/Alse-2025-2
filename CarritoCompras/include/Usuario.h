#ifndef USUARIO_H
#define USUARIO_H

#include "CarritoCompras.h"
#include <string>
#include <vector>

class Usuario {
private:
    string nombre;
    vector<CarritoCompras> historial;

public:
    Usuario(string nombre);
    void comprar(CarritoCompras carrito);
    void verHistorial() const;
};

#endif
