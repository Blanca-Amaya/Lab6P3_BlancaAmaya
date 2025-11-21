#include "Perro.h"
#include <iostream>
using namespace std;

Perro::Perro(string nombre, int edad, string sexo, string raza, string ladrido): Animal(nombre, edad, sexo), raza(raza), ladrido(ladrido) {
}

void Perro::mostrarInfo() const {
	cout << "Perro: " << nombre << endl;
	cout << "Edad: " << edad << endl;
	cout << "Genero: " << sexo << endl;
	cout << "Alimentacion: " << alimentacion << endl;
	cout << "Salud: " << salud << endl;
	cout << "Raza: " << raza << endl;
	cout << "Ladrido: " << ladrido << endl;
}

string Perro::getTipo() const {
	return "Perro";
}

string Perro::getRaza() const {
	return raza;
}

string Perro::getLadrido() const {
	return ladrido;
}
