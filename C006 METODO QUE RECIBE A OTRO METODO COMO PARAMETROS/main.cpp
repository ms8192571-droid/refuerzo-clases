/* C006 | Método que recibe un objeto como parámetro

Crea la clase Punto con:

* Atributos públicos:
    * x, y (double)
* Métodos:
    * void imprimir()
    * double distanciaA(Punto otro)
    * Punto puntoMedio(Punto otro)

Entrada:
P1(3,4)
P2(7,1)

Salida esperada: 
P1: (3.00, 4.00)
P2: (7.00, 1.00)
Distancia: 5.00
Punto medio: (5.00, 2.50) */

#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

class Punto {
public:
    double x, y;

    void imprimir() {
        cout << "(" << x << ", " << y << ")";
    }

    double distanciaA(Punto otro) {
        return sqrt((x - otro.x) * (x - otro.x) +
                    (y - otro.y) * (y - otro.y));
    }

    Punto puntoMedio(Punto otro) {
        Punto p;
        p.x = (x + otro.x) / 2;
        p.y = (y + otro.y) / 2;
        return p;
    }
};

int main() {
    Punto p1 = {3, 4};
    Punto p2 = {7, 1};

    cout << fixed << setprecision(2);

    cout << "P1: ";
    p1.imprimir();
    cout << endl;

    cout << "P2: ";
    p2.imprimir();
    cout << endl;

    cout << "Distancia: "
         << p1.distanciaA(p2)
         << endl;

    Punto medio = p1.puntoMedio(p2);

    cout << "Punto medio: ";
    medio.imprimir();
    cout << endl;

    return 0;
}