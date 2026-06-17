/* C013 | Lista de inicialización y atributo constante

Crea la clase Circulo con:
Atributos:
const double PI;
double radio;
Constructor:
Circulo(double r)
    : PI(3.14159), radio(r) {}
Métodos:
* double area()
* double perimetro()
* void imprimir()

Entrada: radio = 7.0

Salida esperada:
Radio: 7.00
Area: 153.94
Perimetro: 43.98 */

#include <iostream>
#include <iomanip>
using namespace std;

class Circulo {
public:
    const double PI;
    double radio;

    Circulo(double r)
        : PI(3.14159), radio(r) {}

    double area() {
        return PI * radio * radio;
    }

    double perimetro() {
        return 2 * PI * radio;
    }

    void imprimir() {
        cout << fixed << setprecision(2);
        cout << "Radio: " << radio << endl;
        cout << "Area: " << area() << endl;
        cout << "Perimetro: " << perimetro() << endl;
    }
};

int main() {
    Circulo c(7);

    c.imprimir();

    return 0;
}