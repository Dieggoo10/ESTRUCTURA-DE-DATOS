#include "Pila.hpp"
#include "Cola.hpp"
#include "Lista.hpp"
#include "Aficionado.hpp"

class Gestor
{
public:
	Gestor();
	~Gestor();
	
	
	void genera10Aficionados(); //Opción A
	void muestraAficionados(); //Opción B
	void borraAficionadosPila(); //Opción C
	void encolarAficionados(); //Opción D
	void muestraSociosCola(); //Opción E
	void muestraSimpatizantesCola(); //Opción F
	void borraAficionadosColas(); //Opción G 
	void enlistarAficionados(); //Opción H
	void buscarAficionados(); //Opción I
	void reiniciar(); //Opción J
	int AficionadosEnPila(); //Muestra la longitud de la pila
	int SociosEnCola(); //Muestra la longitud de la cola Socios
	int SimpatizantesEnCola(); //Muestra la longitud de la cola Simpatizantes
	int AficionadosEnLista();
	void buscarAficionadosLista();	
	
private:
	Pila pilaAficionados;
	Cola colaSocios;
	Cola colaSimpatizantes;
	Lista listaAcceso;
	
	int idminima;
	int idmaxima;
};

