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

// Ejercicio 6: Leer un registro específico usando acceso aleatorio
void leerPorPosicion(int posicion) {
    ifstream archivo("alumnos.dat", ios::binary);

    if (!archivo.is_open()) {
        cout << "Error al abrir el archivo." << endl;
        return;
    }

    Alumno a;

    // Calculo exactamente donde esta el registro que quiero
    // Cada registro ocupa sizeof(Alumno) bytes
    archivo.seekg(posicion * sizeof(Alumno), ios::beg);
    archivo.read(reinterpret_cast<char*>(&a), sizeof(Alumno));

    if (archivo.good())
        cout << "ID: " << a.id << " | Nombre: " << a.nombre << " | Nota: " << a.nota << endl;
    else
        cout << "No existe un registro en esa posicion." << endl;

    archivo.close();
}

int main() {
    int pos;
    cout << "Ingrese la posicion: ";
    cin >> pos;

    leerPorPosicion(pos);
    return 0;
}