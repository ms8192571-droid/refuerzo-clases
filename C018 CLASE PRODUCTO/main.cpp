/* C018 | Integración nivel 1  clase Producto
Crea la clase Producto con:
  string nombre
  double precio
  int    stock

Constructores:
  Producto(string n, double p, int s) con validación:
    precio >= 0, si no: precio = 0
    stock  >= 0, si no: stock  = 0
  Producto(string n, double p) : stock en 0

Destructor: imprime "Producto [nombre] eliminado del sistema."

MÃ©todos:
  void vender(int cantidad)
    â†’ si hay stock: stock -= cantidad, imprime "Venta exitosa"
    â†’ si no: imprime "Stock insuficiente"
  void reabastecer(int cantidad) â†’ stock += cantidad
  void imprimir() const

Simula compra y venta en main.

Salida esperada:
  Laptop | $1200.00 | Stock: 5
  Venta exitosa. Stock restante: 3
  Stock insuficiente.
  Reabastecer: 10 unidades. Stock: 13
  Laptop | $1200.00 | Stock: 13
  Producto Laptop eliminado del sistema */
  
 
#include <iostream>
using namespace std;

class Producto {
public:
    string nombre;
    double precio;
    int stock;

    Producto(string n, double p, int s) {
        nombre = n;

        if (p >= 0)
            precio = p;
        else
            precio = 0;

        if (s >= 0)
            stock = s;
        else
            stock = 0;
    }

    Producto(string n, double p) {
        nombre = n;
        precio = p;
        stock = 0;
    }

    ~Producto() {
        cout << "Producto " << nombre << " eliminado del sistema."  << endl;
    }

    void vender(int cantidad) {
        if (cantidad <= stock) {
            stock -= cantidad;
            cout << "Venta exitosa. Stock restante: " << stock << endl;
        }
        else {
            cout << "Stock insuficiente." << endl;
        }
    }

    void reabastecer(int cantidad) {
        stock += cantidad;

        cout << "Reabastecer: " << cantidad << " unidades. Stock: " << stock << endl;
    }

    void imprimir() {
        cout << nombre << " | $" << precio << " | Stock: " << stock << endl;
    }
};

int main() {
    Producto p("Laptop",1200,5);

    p.imprimir();
    p.vender(2);
    p.vender(10);
    p.reabastecer(10);
    p.imprimir();

    return 0;
}