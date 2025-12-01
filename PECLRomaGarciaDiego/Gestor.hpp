#include "Pila.hpp"
#include "Cola.hpp"
#include "Lista.hpp"
#include "Aficionado.hpp"
#include "Arbol.hpp"
class Gestor
{
public:
	Gestor();
	~Gestor();
	
	
	void genera10Aficionados(); 
	void muestraAficionados(); 
	void borraAficionadosPila(); 
	void encolarAficionados(); 
	void muestraSociosCola(); 
	void muestraSimpatizantesCola(); 
	void borraAficionadosColas();  
	void enlistarAficionados(); 
	void buscarAficionadosLista(); 
	void reiniciar(); 
	int AficionadosEnPila(); 
	int SociosEnCola(); 
	int SimpatizantesEnCola(); 
	int AficionadosEnLista();
	void creardibujarArbol();
	int AficionadosEnArbol();
	void sociosordId();
	void simpatizantesordId();
	
		
	
private:
	Pila pilaAficionados;
	Cola colaSocios;
	Cola colaSimpatizantes;
	Lista listaAcceso;
	Arbol ArbolBinario;
	
	int idminima;
	int idmaxima;
};

