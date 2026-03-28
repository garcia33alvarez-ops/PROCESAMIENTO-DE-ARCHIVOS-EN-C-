#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;

// Struct con tamaño fijo para poder usar acceso aleatorio
struct Alumno {
    int id;
    char nombre[50];   // tamaño fijo para que todos los registros ocupen lo mismo
    float nota;
};

// Ejercicio 5: Crear el archivo binario y guardar registros
void guardarBinario() {
    ofstream archivo("alumnos.dat", ios::binary | ios::app);

    if (!archivo.is_open()) {
        cout << "Error al abrir el archivo binario." << endl;
        return;
    }

    Alumno a;
    cout << "ID: "; cin >> a.id;
    cout << "Nombre: "; cin.ignore(); cin.getline(a.nombre, 50);
    cout << "Nota: "; cin >> a.nota;

    // Escribo el struct completo en binario
    archivo.write(reinterpret_cast<char*>(&a), sizeof(Alumno));
    archivo.close();
    cout << "Alumno guardado en binario." << endl;
}

int main() {
    guardarBinario();
    return 0;
}