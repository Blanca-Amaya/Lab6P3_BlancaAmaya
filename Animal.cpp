#include "Animal.h"

Animal::Animal(string nombre, int edad, string sexo) : nombre(nombre), edad(edad), sexo(sexo),
	felicidad(100), alimentacion(100), salud(100) {
	if (edad < 0) this->edad = 0;
	if (sexo != "Hembra" && sexo != "Macho") this->sexo = "Hembra";
}

string Animal::getNombre() const {
	return nombre;
}

int Animal::getEdad() const {
	return edad;
}

string Animal::getSexo() const {
	return sexo;
}

int Animal::getFelicidad() const {
	return felicidad;
}

int Animal::getAlimentacion() const {
	return alimentacion;
}

int Animal::getSalud() const { 
	return salud; 
}

void Animal::setFelicidad(int felicidad) {
	if (felicidad < 0) {
		this->felicidad = 0;
	}
	else if (felicidad > 100) {
		this->felicidad = 100;
	}
	else {
		this->felicidad = felicidad;
	}
}

void Animal::setAlimentacion(int alimentacion) {
	if (alimentacion < 0) {
		this->alimentacion = 0;
	}
	else if (alimentacion > 100) {
		this->alimentacion = 100;
	}
	else {
		this->alimentacion = alimentacion;
	}
}

void Animal::setSalud(int salud) {
	if (salud < 0) {
		this->salud = 0;
	} else if (salud > 100) {
		this->salud = 100;
	} else {
		this->salud = salud;
	}
}

void Animal::hambre() {
	setAlimentacion(alimentacion - 10);
}

void Animal::tristeza() {
	setFelicidad(felicidad - 10);
}
