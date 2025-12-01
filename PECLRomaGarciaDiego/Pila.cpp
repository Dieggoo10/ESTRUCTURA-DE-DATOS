#include "Pila.hpp"
#include <iostream>

 

Pila::Pila()
{
	ultimo = nullptr; 
	longitud = 0; 
}



void Pila::insertar(Aficionado* a) {
	
	pnodoPila nuevo;
	nuevo = new	NodoPila(a, ultimo); 
	ultimo = nuevo; 
	longitud++; 
}



Aficionado* Pila::extraer() {
	
	pnodoPila nodo;  
	Aficionado* a;  
	if(!ultimo) 
		return 0;
	nodo = ultimo; 
	ultimo = nodo->siguiente; 
	a = nodo->af; 
	longitud--; 
	delete nodo; 
	return a; 
}

void Pila::mostrar() { 
	pnodoPila aux = ultimo; 
	cout << "\tEl contenido de la pila es:\n"; 
	while(aux) { 
		aux->af->mostrar();
		aux = aux->siguiente;
	}
	cout << endl;
}
int Pila::getLongitud() { 
	return this->longitud; 
}
Pila::~Pila()
{
	pnodoPila aux; 
	while(ultimo) { 
		aux = ultimo;  
		ultimo = ultimo-> siguiente; 
		delete aux; 
		
	}
}

