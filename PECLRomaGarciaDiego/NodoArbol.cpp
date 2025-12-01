#include "NodoArbol.hpp"

NodoArbol::NodoArbol(Aficionado* afi)
{
    this->afi = afi;
    this->izq = nullptr;
    this->der = nullptr;
}

NodoArbol::~NodoArbol() {}

