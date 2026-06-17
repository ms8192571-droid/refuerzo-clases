/* C015| Destructor – Orden de destrucción

Crea la clase Recurso con:
Atributo: 
string nombre;
Constructor:
Imprime:
[nombre] creado.
Destructor:
Imprime:
[nombre] destruido.
Usa bloques anidados y observa el orden de destrucción.
Salida esperada:
A creado.
B creado.
C creado.
C destruido.
B destruido.
A destruido. */ 
#include <iostream>
using namespace std;

class Recurso {
public:
    string nombre;

    Recurso(string n) {
        nombre = n;
        cout << nombre << " creado." << endl;
    }

    ~Recurso() {
        cout << nombre << " destruido." << endl;
    }
};

int main() {
    Recurso r1("A");

    {
        Recurso r2("B");

        {
            Recurso r3("C");
        }
    }

    return 0;
}