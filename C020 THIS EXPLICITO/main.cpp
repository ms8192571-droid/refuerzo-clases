/* C020 | this explicito
Crea la clase Rectangulo con atributos private: base, altura.
En el setter usa this explicitamente porque el parámetro
tiene el mismo nombre que el atributo:

  void setBase(double base) {
      if (base > 0) this->base = base;
      else cout << "Base debe ser positiva." << endl;
  }

Implementa ambos setters con this explicito, getters const,
constructor y método imprimir.

Salida esperada:
  Base: 5.00, Altura: 3.00, Area: 15.00
  Base debe ser positiva.
  Base: 5.00, Altura: 3.00, Area: 15.00
  Base: 8.00, Altura: 3.00, Area: 24.00 */ 
  
#include <iostream>
using namespace std;

class Rectangulo {
private:
    double base;
    double altura;

public:
    Rectangulo(double base,
               double altura) {
        this->base = base;
        this->altura = altura;
    }

    void setBase(double base) {
        if (base > 0)
            this->base = base;
        else
            cout << "Base debe ser positiva." << endl;
    }

    void setAltura(double altura) {
        if (altura > 0)
            this->altura = altura;
        else
            cout << "Altura debe ser positiva."
         << endl;
    }

    double getBase() {
        return base;
    }

    double getAltura() {
        return altura;
    }

    double calcularArea() {
        return base * altura;
    }

    void imprimir() {
        cout << "Base: " << base << ", Altura: " << altura << ", Area: " << calcularArea() << endl;
    }
};

int main() {
    Rectangulo r(5,3);
    r.imprimir();
    r.setBase(-2);
    r.imprimir();
    r.setBase(8);
    r.imprimir();

    return 0;
}