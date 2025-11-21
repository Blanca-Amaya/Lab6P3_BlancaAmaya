#pragma once
#include <string>
#include <iostream>
#include <vector>
using namespace std;

class Persona {
protected:
	string nombre;
	int edad;
	string sexo;
	string ID;

public:
	Persona(string nombre, int edad, string sexo, string ID);
    virtual ~Persona();

	// Metodos
	// Getters
	string getNombre() const;
	int getEdad() const;
	string getSexo() const;
	string getID() const;

	// Setters 
	void setNombre(string n);
	void setEdad(int e);
	void setSexo(string s);
	void setID(string id);

	virtual void mostrarInfo() const = 0;
};