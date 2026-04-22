#include <iostream>
#include <fstream>
#include <string>
using namespace std;

    // Funciones
void mostrarMenu();
void guardarUsuario();
void mostrarUsuarios();

int main() {
    int opcion;

    do {
        mostrarMenu();
        cout << "Seleccione una opcion: ";
        cin >> opcion;
        cin.ignore();

        switch(opcion) {
            case 1:
                guardarUsuario();
                break;
            case 2:
                mostrarUsuarios();
                break;
            case 3:
                cout << "Saliendo del programa..." << endl;
                break;
            default:
                cout << "Opcion invalida, intente de nuevo." << endl;
        }

    } while(opcion != 3);

    return 0;
}

// Mostrar el menú
void mostrarMenu() {
    cout << "\n===== MENU =====" << endl;
    cout << "1. Guardar usuario" << endl;
    cout << "2. Mostrar usuarios" << endl;
    cout << "3. Salir" << endl;
}

// Función para guardar usuario en el archivo
void guardarUsuario() {
    ofstream archivo("usuarios.txt", ios::app);

    if (!archivo) {
        cout << "Error al abrir el archivo." << endl;
        return;
    }

    string nombre, posicion;
    int edad;

    cout << "Ingrese nombre completo: ";
    getline(cin, nombre);

    cout << "Ingrese posicion en la empresa: ";
    getline(cin, posicion);

    cout << "Ingrese edad: ";
    cin >> edad;
    cin.ignore();

    // Guardar en formato: Nombre,Posición,Edad
    archivo << nombre << "," << posicion << "," << edad << endl;

    archivo.close();

    cout << "Usuario guardado correctamente." << endl;
}

// Función para mostrar usuarios desde un archivo
void mostrarUsuarios() {
    ifstream archivo("usuarios.txt");

    if (!archivo) {
        cout << "No se pudo abrir el archivo o no existe." << endl;
        return;
    }

    string linea;

    cout << "\n===== LISTA DE USUARIOS =====" << endl;

    while (getline(archivo, linea)) {
        cout << linea << endl;
    }

    archivo.close();
    cout << "\nCreado por: Lisbeth Vanesa Lopez Catalan" << endl;
}
