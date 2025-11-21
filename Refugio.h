#pragma once
#include <vector>
#include "Animal.h"
#include "Adoptador.h"
using namespace std;

class Refugio {
private:
	// Atributos
	vector<Animal*> animales;
	vector<Animal*> animalesAdoptados;

public:
	// Metodos
	~Refugio();
	void agregarAnimal(Animal* animal);
	void mostrarAnimales() const;
	void mostrarAnimalesAdoptados() const;
	
	// Getters
	vector<Animal*> getAnimales();
	vector<Animal*> getAnimalesAdoptados();

	friend void mostrarEstadisticasRefugio(const Refugio& refugio);
	bool tieneAnimales() const;
	bool tieneAnimalesAdoptados() const;

	void darEnAdopcion(Animal* animal, Adoptador* adoptador);
	vector<Animal*> getAnimales() const;

};

