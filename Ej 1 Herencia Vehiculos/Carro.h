#pragma once
#include <iostream>
#include <string>
#include "Vehiculo.h"

class Carro : public Vehiculo
{
private:
	int capacidadM;
	int sillaBB;

public:
	Carro(std::string m, int cc, std::string c, int kilomnetro, int cap, int sill);
	void mostar();
};

