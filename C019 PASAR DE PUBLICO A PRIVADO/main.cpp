/* C019 | Pasar de public a private
Toma la clase Persona del ejercicio C002.
Mueve todos los atributos a private.
Agrega getters y setters con validaciÃ³n:
  setEdad(int e)   â†’ vÃ¡lido solo si 0 <= e <= 120
  setAltura(double h) â†’ vÃ¡lido solo si 0.5 <= h <= 2.5
  (nombre no necesita validaciÃ³n numÃ©rica)

En main intenta asignar valores invÃ¡lidos y verifica que
se rechazan.

Salida esperada:
  Nombre: Ana, Edad: 22, Altura: 1.65m
  Edad invalida.
  Altura invalida.
  Nombre: Ana, Edad: 22, Altura: 1.65m */ 
  
#include <iostream>
using namespace std;

class Persona {
private:
    string nombre;
    int edad;
    double altura;

public:
    void setNombre(string n) {
        nombre = n;
    }

    void setEdad(int e) {
        if (e >= 0 && e <= 120)
            edad = e;
        else
            cout << "Edad invalida." << endl;
    }

    void setAltura(double h) {
        if (h >= 0.5 && h <= 2.5)
            altura = h;
        else
            cout << "Altura invalida." << endl;
    }

    string getNombre() {
        return nombre;
    }

    int getEdad() {
        return edad;
    }

    double getAltura() {
        return altura;
    }

    void imprimir() {
        cout << "Nombre: " << nombre << ", Edad: " << edad << ", Altura: " << altura << "m" << endl;
    }
};

int main() {
    Persona p;

    p.setNombre("Ana");
    p.setEdad(22);
    p.setAltura(1.65);

    p.imprimir();

    p.setEdad(200);
    p.setAltura(3);

    p.imprimir();

    return 0;
}