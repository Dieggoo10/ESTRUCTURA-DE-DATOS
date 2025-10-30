#include "Pila.hpp"
#include <iostream>

//Declaramos las variables que se encargan de iniciar la pila vacia 

Pila::Pila()
{
	ultimo = nullptr; //El puntero ultimo empieza siendo nulo ya que la pila esta vacia y no apunta a nada
	longitud = 0; //Longitud inicial de la pila en 0 ya que no hay nada 
}

//Metodo encargado de insertar en este caso un objeto aficionado a la pila

void Pila::insertar(Aficionado* a) {
	pnodoPila nuevo; //Agrega un nuevo elemento al tope de la pila
	nuevo = new	NodoPila(a, ultimo); //Creamos un nuevo nodo con el aficionado y lo enlazamos al nodo ultimo
	ultimo = nuevo; //El tope de la pila se convierte en el nuevo nodo
	longitud++; //Va sumando 1 a la var longitud cuando se añada un elemento a la pila
}

//Metodo que se encarga de extraer en este caso un objeto aficionado de la pila 

Aficionado* Pila::extraer() {
	
	pnodoPila nodo; //Declara un puntero al nodo 
	Aficionado* a; //Declara una variabla aficionado para guardar el valor que se extrae 
	if(!ultimo) //Si la pila esta vacia devuelve 0, en el caso que no lo este
		return 0;
	nodo = ultimo; //Se encarga de guardar el puntero nodo en el tope de la pila(ultimo)
	ultimo = nodo->siguiente; //Actualiza el tope de la pila para que apunte al siguiente nodo
	a = nodo->af; //Guarda el valor del nodo para devolver al final
	longitud--; //Resta 1 a la var longitud cada vez que extrae un aficionado
	delete nodo; //Elimina la memoria del nodo que se ha extraido
	return a; //Devuelve el valor "a" que estaba en el nodo que se ha eliminado
}

void Pila::mostrar() { //Metodo encargado de mostrar la informacion del puntero
	pnodoPila aux = ultimo; //Declara un puntero que empieza apuntando al tope de la fila
	cout << "\tEl contenido de la pila es: "; 
	while(aux) { //Mientras haya nodos en la pila el puntero aux avanza al siguiente nodo de la pila
		cout << "-> " << aux->af;
		aux = aux->siguiente;
	}
	cout << endl;
}
int Pila::getLongitud() { //Metodo encargado de mostrar la longitud de la pila
	return this->longitud; //Devuelve el valor longitud
}
Pila::~Pila()
{
	pnodoPila aux; //Declaramos un puntero aux que nos ayudara a eliminar los nodos
	while(ultimo) { //Mientras que quede algun nodo en la pila
		aux = ultimo; //Guardará el nodo aux en el tope de la pila 
		ultimo = ultimo-> siguiente; //Mueve el nodo ultimo al siguiente nodo de la pila
		delete aux; //Elimina la memoria del nodo anterior
		//Todo esto se produce hasta que la pila quede vacia y se hayan eliminado todos los nodos
	}
}

