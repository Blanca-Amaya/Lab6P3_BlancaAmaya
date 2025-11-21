#include "Adoptador.h"
using namespace std;

Adoptador::Adoptador(string nombre, int edad, string sexo, std::string ID) : Persona(nombre, edad, sexo, ID) {
}

void Adoptador::acariciar(Animal* a) {
	bool encontrado = false;
	for (auto animal : animales) {
		if (animal == a) {
			encontrado = true;
			break;
		}
	}
	if (!encontrado) {
		cout << "Animal no encontrado" << endl;
		return;
	}
	a->setFelicidad(a->getFelicidad() + 30);
	cout << "Se acaricio " << a->getNombre(); cout << " Se aumento la felicidad: " << a->getFelicidad(); cout << endl;
}

void Adoptador::alimentar(Animal* a) {
	bool encontrado = false;
	for (auto animal : animales) {
		if (animal == a) {
			encontrado = true;
			break;
		}
	}
	if (!encontrado) {
		cout << "Animal no encontrado" << endl;
		return;
	}
	a->setAlimentacion(a->getAlimentacion() + 40);
	cout << "Se alimento " << a->getNombre() << " Se aumento la alimentacion: " << a->getAlimentacion() << endl;
}

void Adoptador::adoptarAnimal(Animal* animal) {
	animales.push_back(animal);
	cout << "Se adopto: " << animal->getNombre();
}

void Adoptador::mostrarAnimalesAdoptados() const {
	if (animales.empty()) {
		cout << "No hay animales adoptados" << endl;
		return;
	} 
	for (size_t i = 0; i < animales.size(); ++i) {
		cout << i + 1 << ". "; animales[i]->mostrarInfo();
		cout << endl;
	}
}

vector<Animal*> Adoptador::getAnimales() {
	return animales;
}
