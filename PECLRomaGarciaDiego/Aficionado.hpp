#ifndef AFICIONADO_HPP
#define AFICIONADO_HPP

using namespace std;

class Aficionado
{
public:
	Aficionado(int id);
	int generarId();
	int getHllegada();
	void setHllegada(int hllegada);
	void setSocio(bool socio);
	bool esSocio();
	void mostrar();
	~Aficionado();
	
private:
	int id;
	int hllegada;
	bool socio;
	
	};

#endif // AFICIONADO_HPP
