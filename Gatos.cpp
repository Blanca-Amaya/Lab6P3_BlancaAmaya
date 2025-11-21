#include "Gatos.h"
#include <iostream>

Gatos::Gatos(string nombre, int edad, string sexo, string raza, string maullido) : Animal(nombre, edad, sexo), raza(raza), maullido(maullido) {
}

void Gatos::mostrarInfo() const {
	cout << "Gato: " << nombre << endl;
	cout << "Edad: " << edad << endl;
	cout << "Genero: " << sexo << endl;
	cout << "Alimentacion: " << alimentacion << endl;
	cout << "Salud: " << salud << endl;
	cout << "Raza: " << raza << endl;
	cout << "Maullido: " << maullido << endl;
}

string Gatos::getTipo() const {
	return "Gato";
}

string Gatos::getRaza() const {
	return raza;
}

string Gatos::getMaullido() const {
	return maullido;
}
