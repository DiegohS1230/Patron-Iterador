#pragma once
#include "Persona.h"
class NodoPersona
{
private:
	Persona* persona;
	NodoPersona* siguiente;
public:
	NodoPersona(Persona* persona, NodoPersona* siguiente = nullptr){
		this->persona = persona;
		this->siguiente = siguiente;
	}
	Persona* getPersona() { return persona; }
	NodoPersona* getSiguiente() { return siguiente; }
	void setSiguiente(NodoPersona* siguiente) { this->siguiente = siguiente; }
	void setPersona(Persona* persona) { this->persona = persona; }
};

