#include "Vehiculo.h"
#include "Carro.h"
#include "Moto.h"
#include <iostream>

int main()
{
    Vehiculo primero ("Mercedes" , 234, "rojo" , 10000);
    Vehiculo* new_vehiculo = new Carro("Xyz", 2000, "Azul", 50000, 5,4);
    Vehiculo* segundo = new Moto("KWZ", 1234, "negro", 5000, 3, 2, 's');

    primero.mostrar();
    new_vehiculo->mostrar();
    segundo->mostrar();


}

