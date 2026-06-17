/* C029 | Primera herencia ” Animal y Perro
Implementa la jerarquia de la teoria:
  Animal (base):
    protected: nombre (string)
    public: Constructor(string n), getNombre() const,
            virtual hacerSonido(), imprimir()

  Perro (derivada de Animal):
    private: raza (string)
    public: Constructor(string n, string r) llama a Animal(n)
            hacerSonido() override â†’ "Guau!"
            imprimir() override    â†’ muestra nombre y raza

  Gato (derivada de Animal):
    private: esCallejero (bool)
    public: Constructor(string n, bool c)
            hacerSonido() override â†’ "Miau!"
            imprimir() override

En main crea un perro y un gato. Llama hacerSonido()
e imprimir() para cada uno.

Salida esperada:
  Rex (Labrador) dice: Guau!
  Rex - Raza: Labrador
  Luna (Callejero: No) dice: Miau!
  Luna - Callejero: No */ 
  
#include <iostream>
using namespace std;

class Animal {
protected:
    string nombre;

public:
    Animal(string n) {
        nombre = n;
    }

    virtual void hacerSonido() {
        cout << "..." << endl;
    }

    virtual void imprimir() {
        cout << nombre << endl;
    }
};

class Perro : public Animal {
private:
    string raza;

public:
    Perro(string n,
          string r)
        : Animal(n) {
        raza = r;
    }

    void hacerSonido() override {
        cout << nombre << " (" << raza << ") dice: Guau!" << endl;
    }

    void imprimir() override {
        cout << nombre << " - Raza: " << raza << endl;
    }
};

class Gato : public Animal {
private:
    bool callejero;

public:
    Gato(string n,
         bool c)
        : Animal(n) {
        callejero = c;
    }

    void hacerSonido() override {
        cout << nombre << " (Callejero: " << (callejero ? "Si" : "No") << ") dice: Miau!" << endl;
    }

    void imprimir() override {
        cout << nombre << " - Callejero: " << (callejero ? "Si" : "No") << endl;
    }
};

int main() {
    Perro p("Rex","Labrador");
    Gato g("Luna",false);

    p.hacerSonido();
    p.imprimir();

    g.hacerSonido();
    g.imprimir();

    return 0;
}