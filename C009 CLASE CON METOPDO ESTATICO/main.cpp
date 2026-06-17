/* C009 | Clase con método estático

Crea la clase Matematica con métodos estáticos:

* static int maximo(int a, int b)
* static int minimo(int a, int b)
* static bool esPrimo(int n)
* static double potencia(double base, int exp)

Utiliza los métodos sin crear objetos.

Salida esperada:
Maximo(8, 3): 8
Minimo(8, 3): 3
Es primo 7: SI
Es primo 9: NO
2 elevado a 10: 1024.00 */

#include <iostream>
#include <cmath>
using namespace std;

class Matematica {
public:
    static int maximo(int a,int b){
        return a>b ? a:b;
    }

    static int minimo(int a,int b){
        return a<b ? a:b;
    }

    static bool esPrimo(int n){
        if(n<2)
            return false;

        for(int i=2;i<=sqrt(n);i++)
            if(n%i==0)
                return false;

        return true;
    }

    static double potencia(double b,int e){
        return pow(b,e);
    }
};

int main() {
    cout << "Maximo(8, 3): " << Matematica::maximo(8,3) << endl;
    cout << "Minimo(8, 3): " << Matematica::minimo(8,3) << endl;
    cout << "Es primo 7: " << (Matematica::esPrimo(7) ? "SI":"NO") << endl;
    cout << "Es primo 9: " << (Matematica::esPrimo(9) ? "SI":"NO") << endl;
    cout << "2 elevado a 10: " << Matematica::potencia(2,10) << endl;

    return 0;
}