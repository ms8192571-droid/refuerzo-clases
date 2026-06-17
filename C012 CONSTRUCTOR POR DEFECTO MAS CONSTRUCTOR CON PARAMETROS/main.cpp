/* C012 | Constructor por defecto y constructor con parámetros

Crea la clase Punto3D con atributos:

* x (double)
* y (double)
* z (double)

Constructores:
Punto3D()
Inicializa en (0,0,0).
Punto3D(double x, double y, double z)
Inicializa con las coordenadas dadas.
Inicializa con las coordenadas dadas.

Método:
void imprimir()
En main, crea tres objetos:

* Uno con el constructor por defecto.
* Dos con coordenadas específicas.

Salida esperada:
(0.00, 0.00, 0.00)
(3.00, 1.00, 4.00)
(1.00, 5.00, 9.00) */

#include <iostream>
#include <iomanip>
using namespace std;

class Punto3D {
public:
    double x, y, z;

    Punto3D() {
        x = y = z = 0;
    }

    Punto3D(double a, double b, double c) {
        x = a;
        y = b;
        z = c;
    }

    void imprimir() {
        cout << fixed << setprecision(2);
        cout << "(" << x << ", " << y << ", " << z << ")" << endl;
    }
};

int main() {
    Punto3D p1;
    Punto3D p2(3,1,4);
    Punto3D p3(1,5,9);

    p1.imprimir();
    p2.imprimir();
    p3.imprimir();

    return 0;
}