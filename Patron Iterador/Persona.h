#pragma once
#include <iostream>
#include <sstream>
using namespace std; 
class Persona
{
	private:
	string nombre;
	int edad;
public:
	Persona(string nombre, int edad){
		this->nombre = nombre;
		this->edad = edad;
	}
	string getNombre(){return nombre;}
	int getEdad() {return edad;}
	void setNombre(string nombre) { this->nombre = nombre; }
	void setEdad(int edad) { this->edad = edad; }
	string str(){
		stringstream ss;
		ss << "Nombre: " << nombre << " Edad: " << edad;
		return ss.str();
	}
};

