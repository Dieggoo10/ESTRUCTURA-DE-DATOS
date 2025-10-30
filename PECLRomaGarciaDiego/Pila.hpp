#include "NodoPila.hpp"

class Pila {
	
public:
	Pila();
	~Pila();
	void insertar(Aficionado* a);  //Metodo encargado de insertar los aficionados a la pila
	Aficionado* extraer(); //Metodo encargado de extraer los aficionado de la pila
	void mostrar(); //Metodo encargado de mostrar la informacion de la pila
	int getLongitud(); //Metodo encargado de mostrar la longitud de la pila

private:
	pnodoPila ultimo; //Declaramos el nodo que va a apuntar al tope de la pila
	int longitud; //Declaramos la variable longitud en la que se almacenara como bien dice su nombre la longitud de la pila
};

