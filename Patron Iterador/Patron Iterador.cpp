#include <iostream>
#include "InteradorClass.h"
#include "ListaPersona.h"
#include "VectoColecc.h"
#include "Persona.h"
using namespace std;
//Vamos a usar el patron iterador para recorrer una lista de objetos



int main() {

    Persona* p1 = new Persona("Ana", 12);
    Persona* p2 = new Persona("Luis", 22);
    Persona* p3 = new Persona("Carlos", 32);

    cout << "VECTOR" << endl;

    VectoColecc v(3);

    v.agregar(p1);
    v.agregar(p2);
    v.agregar(p3);

    while (v.haySiguiente()) {
        cout << v.siguiente() << endl;
    }

    cout << endl;

    cout << "LISTA ENLAZADA" << endl;

    ListaPersona l;

    l.agregar(p1);
    l.agregar(p2);
    l.agregar(p3);

    l.reiniciarIterador();

    while (l.haySiguiente()) {
        cout << l.siguiente() << endl;
    }

    return 0;
}
