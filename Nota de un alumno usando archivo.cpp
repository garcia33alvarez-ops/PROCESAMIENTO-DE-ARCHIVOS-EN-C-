#include <iostream>
#include <fstream>
#include <string>
#include <cstdio>   // para remove() y rename()
using namespace std;

// Ejercicio 4: Actualizar la nota de un alumno usando archivo temporal
void actualizarNota(int idActualizar, float nuevaNota) {
    ifstream original("alumnos.txt");
    ofstream temporal("temp.txt");

    if (!original.is_open() || !temporal.is_open()) {
        cout << "Error al abrir los archivos." << endl;
        return;
    }

    string linea;
    bool actualizado = false;

    while (getline(original, linea)) {
        int idLinea = stoi(linea.substr(0, linea.find(",")));

        if (idLinea == idActualizar) {
            // Reconstruyo la linea con la nueva nota
            // Separo id y nombre, luego agrego la nueva nota
            string idStr = linea.substr(0, linea.find(","));
            string resto = linea.substr(linea.find(",") + 1);
            string nombre = resto.substr(0, resto.find(","));

            temporal << idStr << "," << nombre << "," << nuevaNota << endl;
            actualizado = true;
        } else {
            // Copio la linea sin cambios
            temporal << linea << endl;
        }
    }

    original.close();
    temporal.close();

    // Reemplazo el archivo original con el temporal
    remove("alumnos.txt");
    rename("temp.txt", "alumnos.txt");

    if (actualizado)
        cout << "Nota actualizada correctamente." << endl;
    else
        cout << "No se encontro el alumno con ese ID." << endl;
}

int main() {
    int id;
    float nota;

    cout << "Ingrese ID a actualizar: ";
    cin >> id;
    cout << "Ingrese nueva nota: ";
    cin >> nota;

    actualizarNota(id, nota);
    return 0;
}