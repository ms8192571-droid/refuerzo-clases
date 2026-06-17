/* C025 | Clase con atributo calculado
Crea la clase Triangulo con:
  private: double base, altura, hipotenusa

  Constructor que calcula la hipotenusa automáticamente:
    Triangulo(double b, double h) : base(b), altura(h) {
        hipotenusa = sqrt(base*base + altura*altura);
    }

  Getters para los tres atributos (const)
  Sin setter para hipotenusa (es calculada, no se asigna)
  MÃ©todo imprimir() const

Esto enseña que no todo atributo privado necesita setter.

Entrada: (hardcodeado: base=3, altura=4)
Salida esperada:
  Base     : 3.00
  Altura   : 4.00
  Hipotenusa: 5.00 */ 
  
#include <iostream>
#include <cmath>
using namespace std;

class Triangulo {
private:
    double base;
    double altura;
    double hipotenusa;

public:
    Triangulo(double b,
              double h) {
        base = b;
        altura = h;
        hipotenusa =
            sqrt(base * base +
                 altura * altura);
    }

    double getBase() const {
        return base;
    }

    double getAltura() const {
        return altura;
    }

    double getHipotenusa() const {
        return hipotenusa;
    }

    void imprimir() const {
        cout << "Base: " << base << endl;
        cout << "Altura: " << altura << endl;
        cout << "Hipotenusa: " << hipotenusa << endl;
    }
};

int main() {
    Triangulo t(3, 4);

    t.imprimir();

    return 0;
}