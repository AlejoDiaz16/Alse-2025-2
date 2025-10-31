#include <iostream>
#include "../include/Biblioteca.h"

using namespace std;

int main() {
    Biblioteca miBiblioteca;

    Libro l1("El Principito", "Antoine de Saint-Exupéry", "123");
    Libro l2("Cien Años de Soledad", "Gabriel García Márquez", "456");
    Libro l3("1984", "George Orwell", "789");

    miBiblioteca.agregarLibro(l1);
    miBiblioteca.agregarLibro(l2);
    miBiblioteca.agregarLibro(l3);

    miBiblioteca.mostrarLibrosDisponibles();

    cout << "\nBuscando '1984'...\n";
    miBiblioteca.buscarPorTitulo("1984");

    cout << "\nEliminando libro con ISBN 456...\n";
    miBiblioteca.eliminarLibro("456");

    miBiblioteca.mostrarLibrosDisponibles();

    return 0;
}
