#pragma once
#include "Animal.h"
#include <string>
using namespace std;

class Perro : public Animal{
private:
	string raza;
	string ladrido;
public:
	Perro(string nombre, int edad, string sexo, string raza, string ladrido);
	void mostrarInfo() const override;
	string getTipo() const override;

	// Getters
	string getRaza() const;
	string getLadrido() const;
};