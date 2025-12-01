#ifndef LISTA_HPP
#define LISTA_HPP

#include "NodoLista.hpp"



class Lista
{
public:
	Lista();
	~Lista();
	
	bool vacia();
	int getLongitud();
	void insertarAfPorFechas(Aficionado* af);
	Aficionado* eliminarPrimero();
	void mostrar();
	void mostrarAficionadospedidos();

private:
	NodoLista* primero;
	int longitud;
};

#endif // LISTA_HPP
