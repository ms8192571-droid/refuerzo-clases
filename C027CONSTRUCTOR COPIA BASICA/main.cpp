/* C027 | Constructor copia básico
C++ genera automÃ¡ticamente un CONSTRUCTOR COPIA que copia
todos los atributos. Se invoca así:
  Clase copia = original;   o   Clase copia(original);

  class Punto {
  private:
      double x, y;
  public:
      Punto(double a, double b) : x(a), y(b) {}
      // C++ genera automáticamente:
      // Punto(const Punto& otro) : x(otro.x), y(otro.y) {}
  };

  Punto p1(3.0, 4.0);
  Punto p2 = p1;   // copia ” p2 es independiente de p1

Crea la clase Vector2D con x, y privados.
Copia un vector, modifica la copia y verifica que el original
no cambia.

Salida esperada:
  Original: (3.00, 4.00)
  Copia:    (3.00, 4.00)
  [modificar copia a (10, 20)]
  Original: (3.00, 4.00)   
  Copia:    (10.00, 20.00) */

#include <iostream>
using namespace std;

class Vector2D {
private:
	double x, y;

public:
	Vector2D(double a, double b) {
		x = a;
		y = b;
	}

	void setX(double a) {
		x = a;
	}

	void setY(double b) {
		y = b;
	}

	void imprimir() const {
		cout << "("
		     << x
		     << ", "
		     << y
		     << ")";
	}
};

int main() {
	Vector2D original(3,4);

	Vector2D copia = original;

	cout << "Original: ";
	original.imprimir();
	cout << endl;

	cout << "Copia: ";
	copia.imprimir();
	cout << endl;

	copia.setX(10);
	copia.setY(20);

	cout << "Original: ";
	original.imprimir();
	cout << endl;

	cout << "Copia: ";
	copia.imprimir();
	cout << endl;

	return 0;
}