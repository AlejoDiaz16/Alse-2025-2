#include <iostream>
#include "../include/Libro.h"

using namespace std;

Libro::Libro(string t, string a, string i) {
    titulo = t;
    autor = a;
    isbn = i;
    disponible = true;
}

string Libro::getTitulo() const {
    return titulo;
}

string Libro::getAutor() const {
    return autor;
}

string Libro::getISBN() const {
    return isbn;
}

bool Libro::estaDisponible() const {
    return disponible;
}

void Libro::prestar() {
    if (disponible)
        disponible = false;
    else
        cout << "El libro ya está prestado.\n";
}

void Libro::devolver() {
    disponible = true;
}

void Libro::mostrarInfo() const {
    cout << "Título: " << titulo
         << " | Autor: " << autor
         << " | ISBN: " << isbn
         << " | Estado: " << (disponible ? "Disponible" : "Prestado") << endl;
}
