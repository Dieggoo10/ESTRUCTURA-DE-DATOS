#include "Cola.hpp"
#include <iostream>

using namespace std;

Cola::Cola()
{
	primero = nullptr;
	ultimo = nullptr;
	longitud = 0;
}

void Cola::insertar(Aficionado* a) {
	
	pnodoCola nuevo;
	nuevo = new NodoCola(a);
	if(ultimo)
		ultimo-> siguiente = nuevo;
		
	ultimo = nuevo;
	
	if(!primero)
		primero = nuevo;
	longitud++;
}

void Cola::mostrar() {
	
	pnodoCola aux = primero;
	cout << "\tEl contenido de la cola es: ";
	while(aux) {
		cout << "-> " << aux-> af;
		aux = aux->siguiente;
	}
	cout << endl;
}

Aficionado* Cola::eliminar() {
	pnodoCola nodo;
	Aficionado* a;
	nodo = primero;
	if(!nodo)
		return 0;
	primero = nodo->siguiente;
	a = nodo->af;
	delete nodo;
	if(!primero)
		ultimo = NULL;
	longitud--;
	return a;
}

Aficionado* Cola::verPrimero(){
	return primero->af;
}

int Cola::getLongitud() {
	return this->longitud;
}

Cola::~Cola()
{
	while(primero)
		eliminar();
}

