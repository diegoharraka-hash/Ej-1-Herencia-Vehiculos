#pragma once
#include "Carro.h"
#include <string>
#include <iostream>
class Moto: public Vehiculo
{
private:
	bool contenedor_cascos;

public:
	Moto(std::string m, int cc, std::string c, int kilomnetro, int cap, int sill, bool ccascos);
	void mostar();
	
};

