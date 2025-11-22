#pragma once
#include <iostream>
#include <string>
using namespace std;

class Persona {
protected:
    string nombre;
    int edad;
    string sexo;
    string ID;

public:
public:
    Persona(string nombre, int edad, string sexo, string ID);
    virtual ~Persona() = default;

    // Getters
    string getNombre() const;
    int getEdad() const;
    string getSexo() const;
    string getID() const;

    // Setters
    void setNombre(string nombre);
    void setEdad(int edad);
    void setSexo(string sexo);
    void setID(string ID);

    // Método virtual para mostrar información
    virtual void mostrarInfo() const;

    // Método para validar datos
    bool validarDatos() const;
};