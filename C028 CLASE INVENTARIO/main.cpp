/* C028 | Integración nivel 2” clase Inventario item
Crea la clase ItemInventario con encapsulamiento completo:
  private: string codigo, string nombre, int cantidad, double precio

  Constructor con validación (cantidad >= 0, precio >= 0)
  Getters para todos los atributos (const)
  Setters con validaciÃ³n para cantidad y precio
  MÃ©todos:
    double valorTotal() const â†’ cantidad * precio
    void vender(int n) â†’ resta n de cantidad, valida stock
    void reabastecer(int n) â†’ suma n a cantidad
    void imprimir() const

Simula operaciones de inventario en main.

Salida esperada:
  [A001] Laptop | Cant: 10 | Precio: $1200.00 | Total: $12000.00
  Venta de 3 unidades. Quedan: 7
  Stock insuficiente. Solo hay 7 unidades.
  Reabastecido: +20 unidades. Total: 27
  [A001] Laptop | Cant: 27 | Precio: $1200.00 | Total: $32400.00 */ 
  
#include <iostream>
using namespace std;

class ItemInventario {
private:
    string codigo;
    string nombre;
    int cantidad;
    double precio;

public:
    ItemInventario(string c,
                   string n,
                   int cant,
                   double p) {
        codigo = c;
        nombre = n;

        if (cant >= 0)
            cantidad = cant;
        else
            cantidad = 0;

        if (p >= 0)
            precio = p;
        else
            precio = 0;
    }

    double valorTotal() const {
        return cantidad * precio;
    }

    void vender(int n) {
        if (n <= cantidad) {
            cantidad -= n;

            cout << "Venta de "
                 << n
                 << " unidades. Quedan: "
                 << cantidad << endl;
        }
        else {
            cout << "Stock insuficiente. Solo hay "
                 << cantidad
                 << " unidades."
                 << endl;
        }
    }

    void reabastecer(int n) {
        cantidad += n;

        cout << "Reabastecido: +"
             << n
             << " unidades. Total: "
             << cantidad << endl;
    }

    void imprimir() const {
        cout << "["
             << codigo
             << "] "
             << nombre
             << " | Cant: "
             << cantidad
             << " | Precio: $"
             << precio
             << " | Total: $"
             << valorTotal()
             << endl;
    }
};

int main() {
    ItemInventario i(
        "A001",
        "Laptop",
        10,
        1200
    );

    i.imprimir();

    i.vender(3);
    i.vender(20);
    i.reabastecer(20);

    i.imprimir();

    return 0;
}