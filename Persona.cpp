
#include "Persona.h"
#include <iostream>
using namespace std;

Persona::Persona(string nombre, int edad, string sexo, string ID): nombre(nombre), edad(edad), sexo(sexo), ID(ID) {
    if (edad < 0) {
        this->edad = 0;
        cout << "Advertencia: La edad no puede ser negativa. Se estableció en 0." << endl;
    }

    if (sexo != "Masculino" && sexo != "Femenino" && sexo != "Macho" && sexo != "Hembra") {
        this->sexo = "No especificado";
        cout << "Genero no válido.'." << endl;
    }

    if (ID.empty()) {
        this->ID = "Sin ID";
        cout << "ID vacío." << endl;
    }
}

// Getters
string Persona::getNombre() const {
    return nombre;
}

int Persona::getEdad() const {
    return edad;
}

string Persona::getSexo() const {
    return sexo;
}

string Persona::getID() const {
    return ID;
}

// Setters 
void Persona::setNombre(string nombre) {
    if (!nombre.empty()) {
        this->nombre = nombre;
    }
    else {
        cout << "El nombre no puede estar vacío." << endl;
    }
}

void Persona::setEdad(int edad) {
    if (edad >= 0) {
        this->edad = edad;
    }
    else {
        cout << "Error: La edad no puede ser negativa." << endl;
    }
}

void Persona::setSexo(string sexo) {
    if (sexo == "Masculino" || sexo == "Femenino" || sexo == "Macho" || sexo == "Hembra" || sexo == "No especificado") {
        this->sexo = sexo;
    }
    else {
        cout << "Sexo no valido." << endl;
    }
}

void Persona::setID(string ID) {
    if (!ID.empty()) {
        this->ID = ID;
    }
    else {
        cout << "El ID no puede estar vacío." << endl;
    }
}

void Persona::mostrarInfo() const {
    cout << "Nombre: " << nombre << endl;
    cout << "Edad: " << edad << " años" << endl;
    cout << "Sexo: " << sexo << endl;
    cout << "ID: " << ID << endl;
    cout << endl;
}

bool Persona::validarDatos() const {
    if (nombre.empty()) {
        cout << "Error: Nombre vacío." << endl;
        return false;
    }

    if (edad < 0) {
        cout << "Error: Edad negativa." << endl;
        return false;
    }

    if (sexo.empty()) {
        cout << "Error: Sexo vacío." << endl;
        return false;
    }

    if (ID.empty()) {
        cout << "Error: ID vacío." << endl;
        return false;
    }

    return true;
}