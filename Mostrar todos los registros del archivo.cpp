#include <iostream>
#include <fstream>
#include <string>
using namespace std;

// Ejercicio 2: Mostrar todos los registros del archivo
void listarAlumnos() {
    ifstream archivo("alumnos.txt");

    if (!archivo.is_open()) {
        cout << "Error: no se pudo abrir el archivo." << endl;
        return;
    }

    string linea;
    cout << "\n--- Lista de alumnos ---" << endl;

    // Leer línea por línea hasta el final
    while (getline(archivo, linea)) {
        cout << linea << endl;
    }

    archivo.close();
}

int main() {
    listarAlumnos();
    return 0;
}