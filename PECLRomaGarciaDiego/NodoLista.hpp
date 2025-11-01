#include "Aficionado.hpp"

class NodoLista
{
public:
	NodoLista(Aficionado* a, NodoLista* sig = nullptr);
	~NodoLista();
	
private: 
	Aficionado* af;
	NodoLista* siguiente;
	friend class Lista;

};

typedef NodoLista* pnodoLista;
