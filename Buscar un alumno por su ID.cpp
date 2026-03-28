#include <iostream>
#include <fstream>
#include <string>
using namespace std;

// Ejercicio 3: Buscar un alumno por su ID
void buscarAlumno(int idBuscado) {
    ifstream archivo("alumnos.txt");

    if (!archivo.is_open()) {
        cout << "Error: no se pudo abrir el archivo." << endl;
        return;
    }

    string linea;
    bool encontrado = false;

    while (getline(archivo, linea)) {
        // Saco el ID de la linea (todo antes de la primera coma)
        int idLinea = stoi(linea.substr(0, linea.find(",")));

        if (idLinea == idBuscado) {
            cout << "Alumno encontrado: " << linea << endl;
            encontrado = true;
            break;
        }
    }

    if (!encontrado)
        cout << "No se encontro ningun alumno con ID " << idBuscado << endl;

    archivo.close();
}

int main() {
    int id;
    cout << "Ingrese el ID a buscar: ";
    cin >> id;

    buscarAlumno(id);
    return 0;
}