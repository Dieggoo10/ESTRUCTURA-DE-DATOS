#include "Gestor.hpp"
#include <iostream>
#include <cstdlib>
#include <algorithm>

using namespace std;


Gestor::Gestor()
{
	idminima = 1;
	idmaxima = 10;
	
}


void Gestor::genera10Aficionados() {
    int n = 10;
    int ids[n];

    // 1. Genera los 10 IDs únicos y consecutivos
    for (int i = 0; i < n; ++i)
        ids[i] = idminima + i;

    // 2. Mezcla el orden de los IDs
    random_shuffle(ids, ids + n);

    // 3. Crea los aficionados, asigna atributos y los inserta en la pila
    for (int i = 0; i < n; ++i) {

        Aficionado* afic = new Aficionado(ids[i]);
        pilaAficionados.insertar(afic);
    }

    idminima += 10;
    idmaxima += 10;

    cout << "Los aficionados han sido creados y metidos a la pila " << (idminima-10) << " a " << (idmaxima-10) << endl;
}

int Gestor::AficionadosEnPila() {
	
	return pilaAficionados.getLongitud();
}

int Gestor::SociosEnCola() {
	
	return colaSocios.getLongitud();
}

int Gestor::SimpatizantesEnCola() {
	
	return colaSimpatizantes.getLongitud();
}

int Gestor::AficionadosEnLista() {
	
	return listaAcceso.getLongitud();
}

void Gestor::muestraAficionados() {

		pilaAficionados.mostrar();
}

void Gestor::borraAficionadosPila() {
	
	while(pilaAficionados.getLongitud() > 0) {
		Aficionado* aficio = pilaAficionados.extraer();
		delete aficio;
		
		
	}
	
	idminima = 1;
	idmaxima = 10;
	cout << "Todos los aficionados almacenados en la pila han sido borrados." << endl;
}

void Gestor::encolarAficionados() {
	
	while(pilaAficionados.getLongitud() > 0) {
		Aficionado* aficio = pilaAficionados.extraer();
		if(aficio -> esSocio()) {
			colaSocios.insertar(aficio);
		} else {
			colaSimpatizantes.insertar(aficio);
		}
	}
	cout << "Los aficionados han sido encolados de manera correcta " << endl;
}

void Gestor::muestraSociosCola() {
	
	colaSocios.mostrar();
}
	
void Gestor::muestraSimpatizantesCola(){
	
	colaSimpatizantes.mostrar();
}

void Gestor::borraAficionadosColas() {
	
		while(colaSocios.getLongitud() > 0 ) {
			Aficionado* aficio = colaSocios.eliminar();
			delete aficio;
		}
		while(colaSimpatizantes.getLongitud() > 0) {
			Aficionado* aficio = colaSimpatizantes.eliminar();
			delete aficio;
		}
	
	idminima = 1;
	idmaxima = 10;
	cout << "Todos los aficionados almacenados de ambas colas han sido borrados." << endl;
	
}

void Gestor::reiniciar() {
	
	while(pilaAficionados.getLongitud() > 0) {
			Aficionado* aficio = pilaAficionados.extraer();
			delete aficio;
	}
	
	while(colaSocios.getLongitud() > 0 ) {
			Aficionado* aficio = colaSocios.eliminar();
			delete aficio;
	}
	while(colaSimpatizantes.getLongitud() > 0) {
			Aficionado* aficio = colaSimpatizantes.eliminar();
			delete aficio;
	}
	
	idminima = 1;
	idmaxima = 10;
	
	cout << "El reinicio del programa se ha realizado de forma efectiva" << endl;
	
}

void Gestor::enlistarAficionados() {
	
	while(colaSocios.getLongitud() > 0) {
			Aficionado* aficio = colaSocios.eliminar();
			listaAcceso.insertarAfPorFechas(aficio);
	}
	while(colaSimpatizantes.getLongitud() > 0) {
			Aficionado* aficio = colaSimpatizantes.eliminar();
			listaAcceso.insertarAfPorFechas(aficio);
	}
	
	listaAcceso.mostrar();
}

void Gestor::buscarAficionadosLista() {
	
	listaAcceso.mostrarAficionadospedidos();
	
}
Gestor::~Gestor()
{
}

