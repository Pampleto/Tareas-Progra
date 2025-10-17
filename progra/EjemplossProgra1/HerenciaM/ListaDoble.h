#pragma once
#include "NodoDoble.h"
class ListaDoble
{
public:
	NodoDoble* head;
	ListaDoble();

	void Insertar(int valor);
	void Mostrar();
	bool Validar(int valor);
	void Eliminar(int valor);

};

