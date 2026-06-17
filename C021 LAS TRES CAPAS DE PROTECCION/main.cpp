/* C021 | Las tres capas de protección
Crea la clase CuentaBancaria con:
  private: string titular, double saldo

  CAPA 1 â€” Constructor: valida saldo >= 0
  CAPA 2 â€” Setters: depositar y retirar con validación completa
  CAPA 3 â€” Atributos private: nadie puede hacer cuenta.saldo = -999

Demuestra intentando:
  - Crear cuenta con saldo negativo (se corrige a 0)
  - Retirar más de lo disponible (se rechaza)
  - Depositar monto negativo (se rechaza)

Salida esperada:
  Ana Torres: $0.00    con saldo negativo, corregido
  Deposito: $500.00. Saldo: $500.00
  Retiro: $200.00. Saldo: $300.00
  Error: saldo insuficiente.
  Error: monto debe ser positivo.
  Ana Torres: $300.00 */ 
  
#include <iostream>
using namespace std;

class CuentaBancaria {
private:
    string titular;
    double saldo;

public:
    CuentaBancaria(string t, double s) {
        titular = t;

        if (s >= 0)
            saldo = s;
        else
            saldo = 0;
    }

    void depositar(double monto) {
        if (monto > 0) {
            saldo += monto;
            cout << "Deposito: $" << monto
                 << ". Saldo: $" << saldo << endl;
        }
        else {
            cout << "Error: monto debe ser positivo." << endl;
        }
    }

    void retirar(double monto) {
        if (monto <= saldo) {
            saldo -= monto;
            cout << "Retiro: $" << monto
                 << ". Saldo: $" << saldo << endl;
        }
        else {
            cout << "Error: saldo insuficiente." << endl;
        }
    }

    void imprimir() {
        cout << titular << ": $" << saldo << endl;
    }
};

int main() {
    CuentaBancaria c("Ana Torres", -100);

    c.imprimir();

    c.depositar(500);
    c.retirar(200);
    c.retirar(400);
    c.depositar(-20);

    c.imprimir();

    return 0;
}