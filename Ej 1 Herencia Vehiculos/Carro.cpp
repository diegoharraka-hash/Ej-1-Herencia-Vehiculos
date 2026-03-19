#pragma once 
#include <iostream>
#include "Carro.h"
#include <string>


Carro::Carro(std::string m, int cc, std::string c, int kilomnetro, int cap, int sill)
	: Vehiculo(m, cc, c, kilomnetro) {
	capacidadM = cap;
	sillaBB = sill;
}
void Carro::mostar() {
	Vehiculo mostar();

	std::cout << "la capacidad del carro es de :" << capacidadM << "-" << "tiene " << sillaBB << "de bebe" << std::endl;
}

