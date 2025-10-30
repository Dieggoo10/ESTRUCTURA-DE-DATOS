#include "NodoCola.hpp"
#include "Aficionado.hpp"

NodoCola::NodoCola(Aficionado* a, NodoCola* sig)
{
	af = a;
	siguiente = sig;
}

NodoCola::~NodoCola()
{
}

