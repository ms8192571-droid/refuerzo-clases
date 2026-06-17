/* C001 | Clase basica con atributos y metodos
Crea la clase Circulo con:
* Atributo público:
    * radio (double)
* Métodos:
    * double calcularArea() → retorna PI * radio * radio (PI = 3.14159)
    * double calcularPerimetro() → retorna 2 * PI * radio
    * void imprimir() → imprime el radio, el área y el perímetro.
En main, crea dos círculos con radios distintos e imprímelos.
Entrada: Ninguna (radios hardcodeados: 5.0 y 3.0).
Salida esperada:
  Radio: 5.00
  Area: 78.54
  Perimetro: 31.42
  Radio: 3.00
  Area: 28.27 
  Perimetro: 18.85 */
  
#include <iostream>
#include <iomanip>
using namespace std;

class Circulo {
public:
    double radio;

    double calcularArea() {
        return 3.14159 * radio * radio;
    }

    double calcularPerimetro() {
        return 2 * 3.14159 * radio;
    }

    void imprimir() {
        cout << fixed << setprecision(2);
        cout << "Radio: " << radio << endl;
        cout << "Area: " << calcularArea() << endl;
        cout << "Perimetro: "
             << calcularPerimetro() << endl;
    }
};

int main() {
    Circulo c1, c2;

    c1.radio = 5.0;
    c2.radio = 3.0;

    c1.imprimir();
    c2.imprimir();

    return 0;
}