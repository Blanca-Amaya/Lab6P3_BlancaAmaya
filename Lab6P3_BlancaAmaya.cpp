#include <iostream>
#include "Animal.h"
#include "Persona.h"
#include "Perro.h"
#include "Gatos.h"
#include "Adoptador.h"
#include "Refugio.h"
using namespace std;

void menuAdoptador() {
    int opcion;
    bool resp = true;
    while (resp) {
        cout << "*-*-*-*-*-*-*-*-*-*-* Menú Adoptador *-*-*-*-*-*-*-*-*-*-*" << endl;
        cout << "1. Renonbrar" << endl;
        cout << "2. Dar de comer" << endl;
        cout << "3. Acariciar" << endl;
        cout << "4. Ver Adoptados" << endl;
        cout << "5. Salir." << endl;
        cout << "Ingrese opción: "; cin >> opcion;
        switch (opcion) {
        case 1:

            break;
        case 2:

            break;
        case 3:

            break;
        case 4:

            break;
        case 5:

            break;
        default:
            cout << "Opcion invalida" << endl;
            break;
        }
    }
}

// Ver animales --> Refugio
void VerAnimales() {
    
}

// Añadir Animales --> Refugio
void AgregarAnimal() {
    int opcion;
    cout << "1. Añadir Perro" << endl;
    cout << "2. Añadir Gatos" << endl;
    cout << "3. Salir." << endl;
    cout << "Ingrese opción: "; cin >> opcion;
}

void menuRefugio() {
    int opcion;
    bool resp = true;
    while (resp) {
        cout << "*-*-*-*-*-*-*-*-*-*-* Menú Refugio *-*-*-*-*-*-*-*-*-*-*" << endl;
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
            cout << "Opcion invalida" << endl;
            break;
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
            menuAdoptador();
            break;
        case 2:
            menuRefugio();
            break;
        case 3:
            cout << "Saliendo..." << endl;
            resp = false;
            break;
        default:
            cout << "Opcion invalida" << endl;
            break;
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
            GestionMascotas();
            break;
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
    menu();
}