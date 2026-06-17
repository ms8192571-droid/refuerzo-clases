/* C003 | Método que usa otros métodos

Crea la clase Triangulo con:
* Atributos públicos:
    * lado1, lado2, lado3 (double)
* Métodos:
    * double calcularPerimetro()
    * double calcularArea() usando la fórmula de Herón:
    s = (lado1 + lado2 + lado3) / 2
    area = sqrt(s*(s-lado1)*(s-lado2)*(s-lado3))
    * bool esEquilatero() → retorna true si los tres lados son iguales.
    * bool esRectangulo() → retorna true si cumple el teorema de Pitágoras.
    * void imprimir() → llama a los demás métodos.
    Entrada: 3.0, 4.0, 5.0.
    salida esperada: 
    Lados: 3.00, 4.00, 5.00
    Perimetro: 12.00
    Area: 6.00
    Equilatero: NO
    Rectangulo: SI */

#include <iostream>
#include <cmath>
using namespace std;

class Triangulo {
public:
    double lado1, lado2, lado3;

    double calcularPerimetro() {
        return lado1 + lado2 + lado3;
    }

    double calcularArea() {
        double s = calcularPerimetro() / 2;
        return sqrt(s*(s-lado1)*
                    (s-lado2)*
                    (s-lado3));
    }

    bool esEquilatero() {
        return lado1 == lado2 &&
               lado2 == lado3;
    }

    bool esRectangulo() {
        return lado1*lado1 +
               lado2*lado2 ==
               lado3*lado3;
    }

    void imprimir() {
        cout << "Perimetro: "
             << calcularPerimetro()
             << endl;

        cout << "Area: "
             << calcularArea()
             << endl;
    }
};

int main() {
    Triangulo t = {3,4,5};
    t.imprimir();
}