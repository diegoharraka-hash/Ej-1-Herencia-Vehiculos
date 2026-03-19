#pragma once 
#include "Moto.h"
#include <string>
#include <iostream>

Moto :: Moto (std::string m, int cc, std::string c, int kilomnetro, int cap, int sill, bool ccascos)

: Vehiculo(m, cc, c, kilomnetro) {
	contenedor_cascos = ccascos;
}
void Moto::mostar() {
	Vehiculo mostar();

	std:: cout << "tine cascos?" << contenedor_cascos << std::endl;
}


