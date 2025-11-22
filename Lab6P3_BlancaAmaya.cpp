#include <iostream>
#include "Animal.h"
#include "Persona.h"
#include "Perro.h"
#include "Gatos.h"
#include "Adoptador.h"
#include "Refugio.h"
#include <cstdlib>
#include <ctime>
#include <string>
#include <locale>
using namespace std;

Refugio* refugio = new Refugio();
Adoptador* adoptadorActual = nullptr;

void crearAdoptador() {
    if (!adoptadorActual) {
        string nombre, sexo, ID;
        int edad;
        cout << "Nombre: ";
        cin.ignore();
        getline(cin, nombre);
        cout << "Edad: ";
        cin >> edad;
        cout << "Sexo: ";
        cin >> sexo;
        cout << "ID: ";
        cin >> ID;
        adoptadorActual = new Adoptador(nombre, edad, sexo, ID);
        cout << "Adoptador registrado exitosamente" << endl;
    }
}

void menuAdoptador() {
    crearAdoptador();
    int opcion;
    bool resp = true;
    vector<Animal*> animales = adoptadorActual->getAnimales();
    vector<Animal*> animalesRefugio = refugio->getAnimales();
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
            
        case 2:
            if (animales.empty()) {
                cout << "No tienes animales adoptados para alimentar." << endl;
                break;
            }
            cout << "Seleccione animal para alimentar:" << endl;
            for (int i = 0; i < animales.size(); ++i) {
                cout << i + 1 << ". " << animales[i]->getNombre() << endl;
            }

            int seleccion;
            cin >> seleccion;
            if (seleccion > 0 && seleccion <= animales.size()) {
                adoptadorActual->alimentar(animales[seleccion - 1]);
            }
            else {
                cout << "Selección inválida." << endl;
            }
            break;
        case 3:
            /*if (animales.empty()) {
                cout << "No tienes animales adoptados para acariciar." << endl;
                break;
            }

            cout << "Seleccione animal para acariciar:" << endl;
            for (int i = 0; i < animales.size(); ++i) {
                cout << i + 1 << ". " << animales[i]->getNombre() << endl;
            }

            int seleccion;
            cin >> seleccion;
            if (seleccion > 0 && seleccion <= animales.size()) {
                adoptadorActual->acariciar(animales[seleccion - 1]);
            }
            else {
                cout << "Selección inválida." << endl;
            }
            break;*/
        case 4:
            adoptadorActual->mostrarAnimalesAdoptados();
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
            menuRefugio();
            break;
        case 2:
            menuAdoptador();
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
    setlocale(LC_ALL, "spanish");
    srand(time(0));
    menu();
}