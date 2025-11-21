#include "Persona.h"
#include <vector>
using namespace std;

Persona::Persona(string n, int e, string s, string id) {
}

Persona::~Persona() {
}
// --> Getters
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

// --> Setters
void Persona::setNombre(string n) {
	nombre = n;
}

void Persona::setEdad(int e) {
	edad = e;
}

void Persona::setSexo(string s) {
	sexo = s;
}

void Persona::setID(string id) {
	ID = id;
}

void Persona::mostrarInfo() const {
	cout << "Nombre: " << nombre << endl;
	cout << "Genero: " << sexo << endl;
	cout << "Edad: " << edad << endl;
}