/* C012 | Constructor que valida – Traza

Analiza el siguiente programa y escribe a mano qué imprime.
La clase Velocidad recibe un valor y una unidad.
Si la velocidad es negativa, se guarda 0.

Salida esperada:
Línea 1: 120 km/h
Línea 2: 0 m/s
Línea 3: 0 km/h */

#include <iostream>
using namespace std;

class Velocidad {
public:
    double valor;
    string unidad;

    Velocidad(double v, string u)
        : unidad(u)
    {
        valor = (v >= 0) ? v : 0;
    }

    void imprimir() {
        cout << valor << " " << unidad << endl;
    }
};

int main() {
    Velocidad v1(120,"km/h");
    Velocidad v2(-50,"m/s");
    Velocidad v3(0,"km/h");

    v1.imprimir();
    v2.imprimir();
    v3.imprimir();

    return 0;
}