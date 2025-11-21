#include "Refugio.h"

// Limpiar memoria
Refugio::~Refugio() {
	for (auto animal : animales) {
		delete animal;
	}
}

// 1. Agregar animales
void Refugio::agregarAnimal(Animal* animal) {
	animales.push_back(animal);
	cout << "Se agregro " << animal->getNombre() << " al refugio" << endl;
}

// 2. Ver animales
void Refugio::mostrarAnimales() const {
	if (animales.empty()) {
		cout << "No se han agregado animales al refugio" << endl;
		return;
	}
	else {
		for (int i = 0; i < animales.size(); i++) {
			cout << i + 1 << ". "; animales[i]->mostrarInfo(); cout << endl;
		}
	}
}

// 2. Ver Animales (Adoptados)
void Refugio::mostrarAnimalesAdoptados() const {
	if (animalesAdoptados.empty()) {
		cout << "No se han adoptado algun animal" << endl;
		return;
	}
	else {
		for (int i = 0; i < animalesAdoptados.size(); i++) {
			cout << i + 1 << ". "; animalesAdoptados[i]->mostrarInfo(); cout << endl;
		}
	}
}

// 3. Dar en Adopcion
//Animal* Refugio::darEnAdopcion(int indice, Adoptador* adoptador) {
//	// Verificar si hay animales disponibles para adoptar
//	if (!tieneAnimales()) {
//		cout << "No hay algun animal para adoptar" << endl;
//		return nullptr;
//	}
//}

vector<Animal*> Refugio::getAnimales() {
	return animales;
}

vector<Animal*> Refugio::getAnimalesAdoptados() {
	return animalesAdoptados;
}

void mostrarEstadisticasRefugio(const Refugio& refugio) {
	cout << "Animales en refugio: " << refugio.animales.size();
	cout << "Animales adoptados: " << refugio.animalesAdoptados.size();
	cout << "Total de animales adoptados y refugiado: " << refugio.animales.size() + refugio.animalesAdoptados.size();
	// Cantidad de cada tipo (gatos y perros)
	int gatos = 0, perros = 0;
	// Animales solo refugiados
	for (auto animal : refugio.animales) {
		if (animal->getTipo() == "Gato") {
			gatos++;
		}
		else if (animal->getTipo() == "Perro") {
			perros++;
		}
	}

	cout << "Gatos refugiados: " << gatos << endl;
	cout << "Perros refugiados: " << perros << endl;

	// Animales adoptados
	for (auto animal : refugio.animalesAdoptados) {
		if (animal->getTipo() == "Gato") {
			gatos++;
		}
		else if (animal->getTipo() == "Perro") {
			perros++;
		}
	}

	cout << "Gatos refugiados y adoptados: " << gatos << endl;
	cout << "Perros refugiados y adoptados: " << perros << endl;
}

bool Refugio::tieneAnimales() const {
	return !animales.empty();
}

bool Refugio::tieneAnimalesAdoptados() const {
	return !animalesAdoptados.empty();
}

void Refugio::darEnAdopcion(Animal* animal, Adoptador* adoptador) {
	for (auto a = animales.begin(); a != animales.end(); ++a) {
		if (*a == animal) {
			animales.erase(a);
			adoptador->adoptarAnimal(animal);
			cout << animal->getNombre() << " dado en adopcion a " << adoptador->getNombre() << endl;
			return;
		}
	}
	cout << "Animal no encontrado" << endl;
}

vector<Animal*> Refugio::getAnimales() const {
	return animales;
}
