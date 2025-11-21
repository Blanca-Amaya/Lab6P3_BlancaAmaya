#pragma once
#include <vector>
#include "Animal.h"
using namespace std;

class Refugio : public Animal{
private:
	vector<Animal*> animales;
	void acariciar(Animal* a);
	void alimentar(Animal* a);

};

