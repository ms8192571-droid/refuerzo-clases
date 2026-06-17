/* C016 | Sobrecarga de constructores

Crea la clase Fecha con:
Atributos:
* dia
* mes
* anio
Constructores:
Fecha()
Inicializa en 1/1/2000.
Fecha(int d, int m, int a)
Fecha(int d, int m)
Inicializa el año en 2024.
Método:
void imprimir()
Salida esperada:
01/01/2000
15/06/1999
22/03/2024 */

#include <iostream>
#include <iomanip>
using namespace std;

class Fecha {
public:
    int dia, mes, anio;

    Fecha() {
        dia = 1;
        mes = 1;
        anio = 2000;
    }

    Fecha(int d, int m, int a) {
        dia = d;
        mes = m;
        anio = a;
    }

    Fecha(int d, int m) {
        dia = d;
        mes = m;
        anio = 2024;
    }

    void imprimir() {
        cout << setfill('0');
        cout << setw(2) << dia << "/" << setw(2) << mes << "/" << anio << endl;
    }
};

int main() {
    Fecha f1;
    Fecha f2(15,6,1999);
    Fecha f3(22,3);

    f1.imprimir();
    f2.imprimir();
    f3.imprimir();

    return 0;
}