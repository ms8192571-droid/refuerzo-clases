/* C010 | Integración nivel 0 – Clase Cuenta

Crea la clase Cuenta con:

* Atributos públicos:
    * titular (string)
    * saldo (double)
* Métodos:
    * void depositar(double monto)
    * void retirar(double monto)
    * void imprimir()
    * bool tieneSaldo(double monto)

En main, simula varias operaciones sobre la cuenta.

Salida esperada:
Titular: Ana Torres | Saldo: $500.00
Deposito: $200.00 | Nuevo saldo: $700.00
Retiro: $100.00 | Nuevo saldo: $600.00
Saldo insuficiente.
Titular: Ana Torres | Saldo: $600.00. */

#include <iostream>
using namespace std;

class Cuenta {
public:
    string titular;
    double saldo;

    void depositar(double monto) {
        saldo += monto;
        cout << "Deposito: $" << monto << " | Nuevo saldo: $" << saldo << endl;
    }

    bool tieneSaldo(double monto) {
        return saldo >= monto;
    }

    void retirar(double monto) {
        if(tieneSaldo(monto)){
            saldo -= monto;

            cout << "Retiro: $" << monto << " | Nuevo saldo: $" << saldo << endl;
        }
        else{
            cout << "Saldo insuficiente." << endl;
        }
    }

    void imprimir() {
        cout << "Titular: " << titular << " | Saldo: $" << saldo << endl;
    }
};

int main() {
    Cuenta c;

    c.titular = "Ana Torres";
    c.saldo = 500;

    c.imprimir();

    c.depositar(200);
    c.retirar(100);
    c.retirar(1000);

    c.imprimir();

    return 0;
}