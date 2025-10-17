#include "ListaDoble.h"
#include <iostream>
using namespace std;


ListaDoble::ListaDoble(): head(nullptr)
{
}


void ListaDoble::Insertar(int valor) {
	NodoDoble* nuevo = new NodoDoble(valor);
	if (head!=nullptr)//LISTA CONTIENE ELEMENTOS
	{
		head->anterior = nuevo;
		nuevo->siguiente = head;
	}

	head = nuevo;

}

#pragma region Metodo Mostrar
void ListaDoble::Mostrar() {
	NodoDoble* actual = head;
	while (actual != nullptr)
	{
		cout << actual->dato<<" ";
		cout<<"Direc actual" << actual << " ";
		cout << "Direc anterior" << actual->anterior << " ";
		cout << "Direc siguiente" << actual->siguiente << " ";
		cout << endl;
		actual = actual->siguiente;
	}


}
bool ListaDoble::Validar(int valor)
{
	NodoDoble* actual = head;
	while (actual != nullptr)
	{
		if (actual->dato == valor)
		{
			cout << "digite otro dato" << endl;
			return true;
		}
		actual = actual->siguiente;
		return false;
		
	}
	
}
void ListaDoble::Eliminar(int valor)
{
	NodoDoble* actual = head;
	while (actual != nullptr)
	{
		if (actual->dato == valor)
		{
			actual->anterior->siguiente = actual->siguiente;
		}
		actual = actual->siguiente;

	}
	

}
#pragma endregion


