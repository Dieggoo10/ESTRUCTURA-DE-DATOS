#ifndef ARBOL_HPP
#define ARBOL_HPP

#include "NodoArbol.hpp"

#include <vector>
using namespace std;

class Arbol
{
public:
    Arbol();
    void insertar(Aficionado* af);
    void pintar();
    void dibujar();
	void insertarK(Aficionado* af);
	void mostrarSociosOrdenados();
	void mostrarSimpatizantesOrdenados();
    ~Arbol();

private:
    pnodoAbb raiz;
    pnodoAbb insertar(pnodoAbb, Aficionado*);
    void pintar(pnodoAbb);
	void mostrarInorden(pnodoAbb nodo);
	void mostrarInordenSimp(pnodoAbb nodo);
    int altura(pnodoAbb);
    void dibujarNodo(vector<string>& output, vector<string>& linkAbove, pnodoAbb nodo, int nivel, int minPos,
                     char linkChar);
};

#endif // ARBOL_HPP
