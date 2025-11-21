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
	void acariciar(Animal* a);
	void alimentar(Animal* a);
	Animal* darEnAdopcion(int indice, Adoptador* adoptador);

	// Getters
	vector<Animal*> getAnimales();
	vector<Animal*> getAnimalesAdoptados();

	//// Setters
	//void setAnimales();
	//void setAnimalesAdoptados();

	friend void mostrarEstadisticasRefugio(const Refugio& refugio);

	bool tieneAnimales() const;
	bool tieneAnimalesAdoptados() const;
};

