/* C007 | Método definido fuera de la clase

Crea la clase Temperatura con:
* Atributo:
    * celsius (double)
Define todos los métodos fuera de la clase usando ::.
* double getCelsius()
* double getFahrenheit()
* double getKelvin()
* void imprimir()
Entrada: 100.0 grados Celsius.
Salida esperada:
Celsius   : 100.00
Fahrenheit: 212.00
Kelvin    : 373.15 */

#include <iostream>
using namespace std;

class Temperatura {
public:
    double celsius;

    double getCelsius();
    double getFahrenheit();
    double getKelvin();
};

double Temperatura::getCelsius() {
    return celsius;
}

double Temperatura::getFahrenheit() {
    return celsius * 9 / 5 + 32;
}

double Temperatura::getKelvin() {
    return celsius + 273.15;
}

int main() {
    Temperatura t;
    t.celsius = 100;

    cout << t.getCelsius() << endl;
    cout << t.getFahrenheit() << endl;
    cout << t.getKelvin() << endl;
}