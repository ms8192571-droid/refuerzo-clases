/* C002 | Múltiples atributos

Crea la clase Persona con:
* Atributos públicos:
    * nombre (string)
    * edad (int)
    * altura (double)
* Métodos:
    * void imprimir()
    * bool esMayorDeEdad() → retorna true si edad >= 18.
    * string saludar() → retorna:
    Hola, soy [nombre] y tengo [edad] años. */

#include <iostream>
using namespace std;

class Persona {
public:
	string nombre;
	int edad;
	double altura;

	void imprimir() {
		cout << "Nombre: " << nombre
		     << ", Edad: " << edad
		     << ", Altura: " << altura << "m\n";
	}

	bool esMayorDeEdad() {
		return edad >= 18;
	}

	string saludar() {
		return "Hola, soy " + nombre +
		       " y tengo " +
		       to_string(edad) + " años.";
	}
};

int main() {
	Persona p1 = {"José",5,1.35};
	Persona p2 = {"Marcelo",19,1.72};
	Persona p3 = {"Daniela",20,1.60};

	p2.imprimir();
	cout << (p2.esMayorDeEdad() ? "SI" : "NO") << endl;
	cout << p2.saludar() << endl;

	return 0;
}