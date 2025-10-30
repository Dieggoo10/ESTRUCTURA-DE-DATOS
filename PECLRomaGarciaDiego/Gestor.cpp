#include "Gestor.hpp"
#include <iostream>
#include <cstdlib>

using namespace std;


Gestor::Gestor()
{
	idminima = 1;
	idmaxima = 10;
}

void Gestor::genera10Aficionados() {
	for (int i = 0; i < 10; i++) {
		int id = rand() % (idmaxima - idminima + 1) + idminima;
 		int hlleg = rand() % 60; //Genera un numero limite del 0 al 59
		bool soc = (id % 2 == 0); 
		
		Aficionado* a = new Aficionado(id);
		a->setHllegada(hlleg);
		a->setSocio(soc);
		
		pilaAficionados.insertar(a);
	}
	idminima += 10;
	idmaxima += 10;
	cout << "Los aficionados han sido creados y metidos a la pila " << idminima << " a " << idmaxima << endl;
}

int Gestor::AficionadosEnPila() {
	
	return pilaAficionados.getLongitud();
}

Gestor::~Gestor()
{
}

