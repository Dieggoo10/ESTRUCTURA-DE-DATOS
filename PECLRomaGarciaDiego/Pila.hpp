#include "NodoPila.hpp"

class Pila {
	
public:
	Pila();
	~Pila();
	void insertar(Aficionado* a);  
	Aficionado* extraer(); 
	void mostrar(); 
	int getLongitud(); 

private:
	pnodoPila ultimo; 
	int longitud; 
};

