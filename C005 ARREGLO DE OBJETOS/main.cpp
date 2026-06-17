/* C005 | Arreglo de objetos
Crea la clase Estudiante con:
* Atributos públicos:
    * nombre (string)
    * nota (double)
* Métodos:
    * void imprimir()
    * bool aprobo() → retorna true si nota >= 60.
En main, crea un arreglo de cuatro estudiantes.
Imprime los aprobados y los reprobados por separado.

Datos:
Ana 85
Luis 45
Carla 92
Pedro 58

Salida esperada: 
=== Aprobados ===
Ana: 85.00
Carla: 92.00

=== Reprobados ===
Luis: 45.00
Pedro: 58.00 */

#include <iostream>
using namespace std;

class Estudiante {
public:
    string nombre;
    double nota;

    bool aprobo() {
        return nota >= 60;
    }

    void imprimir() {
        cout << nombre
             << ": "
             << nota
             << endl;
    }
};

int main() {
    Estudiante e[4] = {
        {"Anabelle",85},
        {"Luisa",45},
        {"Camilo",92},
        {"Orlando",58}
    };

    cout << "=== Aprobados ===\n";

    for (int i = 0; i < 4; i++)
        if (e[i].aprobo())
            e[i].imprimir();

    cout << "=== Reprobados ===\n";

    for (int i = 0; i < 4; i++)
        if (!e[i].aprobo())
            e[i].imprimir();
}