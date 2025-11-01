#include "NodoLista.hpp"

NodoLista::NodoLista(Aficionado* a, NodoLista* sig)
{
	af = a;
	siguiente = sig;
}

NodoLista::~NodoLista()
{
}

