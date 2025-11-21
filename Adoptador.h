#pragma once
#include "Animal.h"
#include "Persona.h"
#include <vector>
using namespace std;

class Adoptador : public Persona{
private:
	vector<Animal*> animales;
public:
	Adoptador(string nombre, int edad, string sexo, string ID);
	void acariciar(Animal* a);
	void alimentar(Animal* a);
	void adoptarAnimal(Animal* animal);
	void mostrarAnimalesAdoptados() const;

	// Getters
	vector<Animal*> getAnimales();
};

