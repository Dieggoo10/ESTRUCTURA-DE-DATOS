#include "Lista.hpp"
#include <iostream>

Lista::Lista()
{
	primero = nullptr;
	longitud = 0;
}

bool Lista::vacia() {
	
	return primero == nullptr;
}

int Lista::getLongitud() {
	
	return longitud;
}

void Lista::insertarAfPorFechas(Aficionado* af) {
	
	NodoLista* nuevo = new NodoLista(af);
	
	if (vacia()) {
		
		primero = nuevo;
	} else {
		if(af->esSocio()) {
			if(!primero->af->esSocio() || af->getHllegada() < primero->af->getHllegada()) {
				
				nuevo->siguiente = primero;
				primero = nuevo;
			} else {
				NodoLista* actual = primero;
				
				while(actual->siguiente && actual->siguiente->af->esSocio() && 
					  actual->siguiente->af->getHllegada() < af->getHllegada()) {
					actual = actual->siguiente;
				}
				nuevo->siguiente = actual->siguiente;
				actual->siguiente = nuevo;
			} 
		} else {
			
			NodoLista*actual = primero;
			
			while(actual->siguiente && actual->siguiente->af->esSocio()) {
				actual = actual->siguiente;
			}
			
			NodoLista* simp = actual;
			NodoLista* simp2 = actual->siguiente;
			while(simp2 && simp2->af->getHllegada() < af->getHllegada()) {
				
				simp = simp2;
				simp2 = simp2->siguiente;
			}
			nuevo->siguiente = simp2;
			simp->siguiente = nuevo;
		}
	}
	longitud++;
}

Aficionado* Lista::eliminarPrimero() {
	if (vacia()) 
		return nullptr;
		
	NodoLista* temp = primero;
	Aficionado* dato = temp->af;
	primero = primero -> siguiente;
	longitud--;
	delete temp;
	return dato;
}

void Lista::mostrar() {
	
	NodoLista* actual = primero;
	while(actual) {
		actual->af->mostrar();
		actual = actual-> siguiente;
	}
}

void Lista::mostrarAficionadospedidos() {
	
	if (vacia()) {
		cout << "La lista esta vacia" << endl;
		return;
	}
	
	NodoLista* actual = primero;
	NodoLista* ultimoSocio = nullptr;
	NodoLista* primerSimpatizante = nullptr;
	NodoLista* ultimoAficionado = nullptr;
	
	
	
	cout << "Primer aficionado en acceder: " << endl;
	primero->af->mostrar();
	
	while(actual) {
		
		if(actual->af->esSocio()) {
			ultimoSocio = actual;
		}
		
		if (!primerSimpatizante && !actual->af->esSocio()) {
			primerSimpatizante = actual;
		}
		
		ultimoAficionado = actual;
		actual = actual->siguiente;
	}
	
	if(ultimoSocio) {
		
		cout << "Ultimo socio en acceder:" << endl;
		ultimoSocio->af->mostrar();
		
	}
	
	if (primerSimpatizante) {
		cout << "Primer simpatizante en acceder al estadio ha sido: " << endl;
		primerSimpatizante->af->mostrar();
	}
	
	if (ultimoAficionado) {
		cout << "El ultimo aficionado en acceder al estadio ha sido: " << endl;
		ultimoAficionado->af->mostrar();
	}
}

Lista::~Lista()
{
	while(!vacia()) {
		eliminarPrimero();
	}
}

