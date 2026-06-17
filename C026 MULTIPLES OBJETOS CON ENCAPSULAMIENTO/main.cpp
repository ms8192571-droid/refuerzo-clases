/* C026 | Múltiples objetos con encapsulamiento
Crea la clase Semaforo con:
  private: string estado  â†’ "rojo", "amarillo" o "verde"

  Constructor: inicializa en "rojo"
  MÃ©todo avanzar():
    rojo â†’ verde â†’ amarillo â†’ rojo (ciclo)
  Getter: getEstado() const
  Método imprimir() const

En main simula 7 cambios de estado y muestra el estado
después de cada cambio.

Salida esperada:
  Estado: rojo
  Estado: verde
  Estado: amarillo
  Estado: rojo
  Estado: verde
  Estado: amarillo
  Estado: rojo
  Estado: verde */ 
  
#include <iostream>
using namespace std;

class Semaforo {
private:
    string estado;

public:
    Semaforo() {
        estado = "rojo";
    }

    void avanzar() {
        if (estado == "rojo")
            estado = "verde";
        else if (estado == "verde")
            estado = "amarillo";
        else
            estado = "rojo";
    }

    string getEstado() const {
        return estado;
    }

    void imprimir() const {
        cout << "Estado: " << estado << endl;
    }
};

int main() {
    Semaforo s;

    for (int i = 0; i < 8; i++) {
        s.imprimir();
        s.avanzar();
    }

    return 0;
}