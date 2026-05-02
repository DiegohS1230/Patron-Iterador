#pragma once
#include "NodoPersona.h"
#include "InteradorClass.h"
class ListaPersona : public InteradorClass
{
 private:
   NodoPersona* actual;
   NodoPersona* primero;
   NodoPersona* ultimo;
   
public:
ListaPersona(){
	   this->actual = nullptr;
	   this->primero = nullptr;
	   this->ultimo = nullptr;
 }
void agregar(Persona* p){
	   NodoPersona* nuevo = new NodoPersona(p, nullptr);
	   if(!primero){
		   primero = nuevo;
		   ultimo = primero;
	   }else{
		   ultimo->setSiguiente(nuevo);
		   ultimo = nuevo;
	   }
   }
   NodoPersona* getPrimero() { return primero; }
   //Patron iterador
   bool haySiguiente() override {
	   return actual;
   }
   string siguiente() override {
	   string nombre = "";
	   if (haySiguiente()) {
		   nombre = actual->getPersona()->str();
		   actual = actual->getSiguiente();
		   return nombre;
	   }
	   return nombre;
   }
   void reiniciarIterador() {
	   actual = primero;
   }
};

