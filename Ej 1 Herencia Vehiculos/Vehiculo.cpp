#include "Vehiculo.h"
#include <iostream>

Vehiculo::Vehiculo(std::string m, int cc, std::string c, int kilomnetro) {
	this-> matricula = m;
	this-> centimetrosC = cc;
	this-> color = c;
	this->KM = kilomnetro;

	
}
void Vehiculo::mostrar() {
	std::cout << "el carro tiene de matricula : " << matricula << "-" << "centimetros " << centimetrosC << "-" << "color: " << color << "-" << "y de km: " << KM << std:: endl;
}
