#include <iostream>
#include "Aficionado.hpp"
using namespace std;

class NodoPila
{
public:
	NodoPila(Aficionado* a, NodoPila* sig = nullptr);
	~NodoPila();


private:
	Aficionado* af;
	NodoPila* siguiente;
	friend class Pila;
};

typedef NodoPila* pnodoPila;
