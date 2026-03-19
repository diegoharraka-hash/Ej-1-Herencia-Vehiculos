#pragma once
#include <iostream>
class Vehiculo
{
protected:
	std::string matricula;
	int centimetrosC;
	std::string color;
	int KM;
public:
	Vehiculo(std::string m, int cc, std::string c, int kilomnetro); // metodo 1 
	void mostrar(); // metodo 2
};

