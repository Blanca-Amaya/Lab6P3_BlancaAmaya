#pragma once
#include "Animal.h"
#include <string>
using namespace std;

class Gatos : public Animal{
private:
	string raza;
	string maullido;
public:
	Gatos(string nombre, int edad, string sexo, string raza, string maullido);
	void mostrarInfo() const override;
	string getTipo() const override;

	// Getters
	string getRaza() const;
	string getMaullido() const;
};

