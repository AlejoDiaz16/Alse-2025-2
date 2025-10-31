#include <iostream>
#include "../include/Biblioteca.h"

using namespace std;

void Biblioteca::agregarLibro(const Libro& libro) {
    libros.push_back(libro);
}

void Biblioteca::eliminarLibro(const string& isbn) {
    for (auto it = libros.begin(); it != libros.end(); ++it) {
        if (it->getISBN() == isbn) {
            libros.erase(it);
            cout << "Libro eliminado.\n";
            return;
        }
    }
    cout << "No se encontró un libro con ese ISBN.\n";
}

void Biblioteca::mostrarLibrosDisponibles() const {
    cout << "\n=== Libros disponibles ===\n";
    for (const auto& libro : libros) {
        if (libro.estaDisponible())
            libro.mostrarInfo();
    }
}

void Biblioteca::buscarPorTitulo(const string& titulo) const {
    cout << "\nResultados para '" << titulo << "':\n";
    for (const auto& libro : libros) {
        if (libro.getTitulo() == titulo)
            libro.mostrarInfo();
    }
}
