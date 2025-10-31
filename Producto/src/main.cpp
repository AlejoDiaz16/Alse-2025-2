#include <iostream>
#include <vector>
#include <fstream>
#include "Producto.h"
using namespace std;

int main() {
    vector<Producto> productos;

    // Agregar algunos productos
    productos.push_back(Producto("Laptop", 3500.0f, 10, 5));
    productos.push_back(Producto("Mouse", 50.0f, 100, 10));
    productos.push_back(Producto("Teclado", 120.0f, 50, 15));
    productos.push_back(Producto("Audifonos", 200.0f, 30, 20));

    // Mostrar inventario inicial
    cout << "\n=== INVENTARIO INICIAL ===\n";
    for (auto& p : productos) {
        p.resumenProducto();
    }

    // Simular operaciones
    cout << "\n=== OPERACIONES ===\n";
    float ventaTotal = 0;

    ventaTotal += productos[0].vender(2); // vender 2 laptops
    productos[1].reabastecer(50);         // agregar 50 mouses
    productos[2].actualizarPrecio(100.0f); // bajar precio de teclados
    ventaTotal += productos[3].vender(5);  // vender 5 audífonos

    // Mostrar inventario final
    cout << "\n=== INVENTARIO FINAL ===\n";
    float valorInventario = 0;
    for (auto& p : productos) {
        p.resumenProducto();
        valorInventario += p.consultarValorInventario();
    }

    cout << "\nValor total del inventario: $" << valorInventario << endl;
    cout << "Total de ventas realizadas: $" << ventaTotal << endl;

    // BONUS: generar reporte
    ofstream reporte("reporte_inventario.txt");
    if (reporte.is_open()) {
        reporte << "Nombre\tPrecio\tValor Inventario\n";
        for (auto& p : productos) {
            reporte << p.getNombre() << "\t$" << p.getPrecio()
                    << "\t$" << p.consultarValorInventario() << "\n";
        }
        reporte.close();
        cout << "\nReporte generado: reporte_inventario.txt\n";
    } else {
        cout << "Error al generar el reporte.\n";
    }

    return 0;
}
