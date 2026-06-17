/* C023 | Getter que retorna referencia constante
Para tipos grandes como string, retornar por valor
crea una copia innecesaria. La solución:

  const string& getNombre() const { return nombre; }

Crea la clase Libro con:
  private: string titulo, string autor, int anio, double precio

Implementa getters que retornen:
  - int y double: por valor (son pequeÃ±os)
  - string: por referencia constante (const string&)

Setter con validación:
  setPrecio(double p) â†’ válido solo si p >= 0

Entrada: (hardcodeado)
Salida esperada:
  Titulo: El Principito
  Autor : Antoine de Saint-Exupery
  Anio  : 1943
  Precio: $12.50 */ 
  
#include <iostream>
using namespace std;

class Libro {
private:
    string titulo;
    string autor;
    int anio;
    double precio;

public:
    Libro(string t, string a,
          int an, double p) {
        titulo = t;
        autor = a;
        anio = an;
        precio = p;
    }

    const string& getTitulo() const {
        return titulo;
    }

    const string& getAutor() const {
        return autor;
    }

    int getAnio() const {
        return anio;
    }

    double getPrecio() const {
        return precio;
    }

    void setPrecio(double p) {
        if (p >= 0)
            precio = p;
    }
};

int main() {
    Libro l("El Principito",
            "Antoine de Saint-Exupery",
            1943,
            12.5);

    cout << "Titulo: " << l.getTitulo() << endl;
    cout << "Autor: " << l.getAutor() << endl;
    cout << "Anio: " << l.getAnio() << endl;
    cout << "Precio: $" << l.getPrecio() << endl;

    return 0;
}