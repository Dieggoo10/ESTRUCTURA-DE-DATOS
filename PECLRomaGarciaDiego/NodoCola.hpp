#include "Aficionado.hpp"

using namespace std;

class NodoCola
{
public:
	NodoCola(Aficionado* a, NodoCola* sig = nullptr);
	~NodoCola();

private:
	Aficionado* af;
	NodoCola* siguiente;
	friend class Cola;
};

typedef NodoCola* pnodoCola;
