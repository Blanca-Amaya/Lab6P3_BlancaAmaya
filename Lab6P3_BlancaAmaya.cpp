#include <iostream>
using namespace std;

// Ver animales --> Refugio
void VerAnimales() {

}

// Añadir Animales --> Refugio
void AgregarAnimal() {

}

void Refugio() {
    int opcion;
    bool resp = true;
    while (resp) {
        cout << "*-*-*-*-*-*-*-*-*-*-* Menú Adoptador *-*-*-*-*-*-*-*-*-*-*" << endl;
        cout << "1. Añadir Animal" << endl;
        cout << "2. Ver Animales" << endl;
        cout << "3. Dar en Adopción" << endl;
        cout << "4. Salir." << endl; cin >> opcion;
        switch (opcion) {
        case 1:

        case 2:

        case 3:

        case 4:

        default:

        }
    }
}

void GestionMascotas() {
    int opcion;
    bool resp = true;
    while (resp) {
        cout << "*-*-*-*-*-*-*-*-*-*-* MENÚ *-*-*-*-*-*-*-*-*-*-*" << endl;
        cout << "¿Qué eres tú?" << endl;
        cout << "1. Refugio" << endl;
        cout << "2. Adoptador" << endl;
        cout << "3. Ninguno, salir. " << endl;
        cout << "Ingrese qué cargo desempeñar en el sistema: "; cin >> opcion;
        switch (opcion) {
        case 1:

        case 2:

        case 3:

        default:

        }
    }
}

void menu() {
    int opcion;
    bool resp = true;
    while (resp) {
        cout << "*-*-*-*-*-*-*-*-*-*-* MENÚ *-*-*-*-*-*-*-*-*-*-*" << endl;
        cout << "1. Gestión, Adopción, y Cuidado de Mascotas" << endl;
        cout << "2. Salir." << endl;
        cout << "Ingrese opción: "; cin >> opcion;
        switch (opcion) {
        case 1:

        case 2:
            cout << "Saliendo..." << endl;
            resp = false;
            break;
        default:
            cout << "Opcion invalida" << endl;
            break;
        }
    }
}
int main() {
    
}