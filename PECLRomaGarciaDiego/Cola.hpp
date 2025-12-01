#include "NodoCola.hpp"

class Cola
{
public:
	Cola();
	~Cola();
	void insertar(Aficionado* a);
	Aficionado* eliminar();
	void mostrar();
	int getLongitud();

private:
	pnodoCola primero, ultimo;
	int longitud;
};


