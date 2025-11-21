#pragma once
#include <iostream>
#include <string>
using namespace std;

class Animal {
protected:
	string nombre;
	int edad;
	string sexo;
	int felicidad;
	int alimentacion;
	int salud; 

public:
	Animal(string nombre, int edad, string sexo);
	virtual ~Animal() = default;

	// Getters 
	string getNombre() const;
	int getEdad() const;
	string getSexo() const;
	int getFelicidad() const;
	int getAlimentacion() const;
	int getSalud() const;

	// Setters 
	void setFelicidad(int felicidad);
	void setAlimentacion(int alimentacion);
	void setSalud(int salud);

	void hambre();
	void tristeza();

	virtual void mostrarInfo() const = 0;
	virtual string getTipo() const = 0;
};

