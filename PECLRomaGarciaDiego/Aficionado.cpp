#include "Aficionado.hpp"
#include <iostream>

using namespace std;


Aficionado::Aficionado(int id)
{
	this->id = id;
	this->hllegada = (rand()%60); //Genera hllegada aleatoria entre el 0 y el 59
	this->socio = (id % 2 == 0);
}

void Aficionado::setSocio(bool socio) 
{
	socio = socio;	
}

void Aficionado::setHllegada(int hllegada) 
{
	hllegada = hllegada;
}

int Aficionado::generarId()
{
	return this-> id;	
}

int Aficionado::getHllegada() 
{
	return this-> hllegada;
	 
}
bool Aficionado::esSocio()
{
	return this-> socio;
}
void Aficionado::mostrar()
{
	cout << "Aficionado #" << id
		 << " -> Llegada: 18:" << (hllegada < 10 ? "0" : "") << hllegada
		 << " | Tipo: " << (socio ? "Socio" : "Simpatizante")
		 << endl;	
}

Aficionado::~Aficionado()
{
}

