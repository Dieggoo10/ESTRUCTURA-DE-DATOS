#include "NodoPila.hpp"

NodoPila::NodoPila(Aficionado* a, NodoPila* sig)
{
	af = a;
	siguiente = sig;
}

NodoPila::~NodoPila()
{
}

