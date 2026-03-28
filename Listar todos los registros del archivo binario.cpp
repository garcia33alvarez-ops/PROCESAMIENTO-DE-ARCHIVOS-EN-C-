#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;

// Struct con tamaño fijo para poder usar acceso aleatorio
struct Alumno {
    int id;
    char nombre[50];
    float nota;
};

// Ejercicio 7: Leer todos los registros del archivo binario
void listarBinario() {
    ifstream archivo("alumnos.dat", ios::binary);

    if (!archivo.is_open()) {
        cout << "Error al abrir el archivo." << endl;
        return;
    }

    Alumno a;
    cout << "\n--- Registros en alumnos.dat ---" << endl;

    // Leo de forma secuencial hasta llegar al final
    while (archivo.read(reinterpret_cast<char*>(&a), sizeof(Alumno))) {
        cout << "ID: " << a.id << " | Nombre: " << a.nombre << " | Nota: " << a.nota << endl;
    }

    archivo.close();
}

int main() {
    listarBinario();
    return 0;
}