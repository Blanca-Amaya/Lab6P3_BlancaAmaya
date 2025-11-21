#include "Perro.h"
using namespace std;

Perro::Perro(string nombre, int edad, std::string sexo, string raza, std::string ladrido): Animal(nombre, edad, sexo), raza(raza), ladrido(ladrido) {
}

void Perro::mostrarInfo() const {

}

string Perro::getTipo() const {
	return string();
}

string Perro::getRaza() const {
	return raza;
}

string Perro::getLadrido() const {
	return ladrido;
}
