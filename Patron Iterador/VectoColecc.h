#pragma once
#include <iostream>
#include "Persona.h"
#include "InteradorClass.h"
class VectoColecc : public InteradorClass {
private:
	int tam;
	int cant;
	int pos;
	Persona** personas;
public:
	VectoColecc(int tam){
		this->tam = tam;
		this->cant = 0;
		personas = new Persona*[tam];
	}
	~VectoColecc(){
		delete[] personas;
	}
	void agregar(Persona* p){
		if(cant < tam){
			personas[cant] = p;
			cant++;
		}
	}
	int getCant(){ return cant; }
	Persona* getPersona(int pos) { return personas[pos]; }
	//Patron iterador
	bool haySiguiente() override {

		return pos < cant;
	}
	string siguiente() override {
		string nombre = "";
		if (haySiguiente()) {
			nombre = personas[pos]->str();
			pos++;
			return nombre;
		}
		return nombre;
	}
	void reiniciarIterador() {
		pos = 0;
	}
};

