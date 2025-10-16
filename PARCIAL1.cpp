/* ======= Sección A: ========
1.¿Cuál declara y define una variable entera con valor 10?
    B) int x = 10;

2.¿Qué imprime? std::cout << 7/2 << " " << 7/2.0;
    B) 3 3.5

3.Con bool a=true, b=false; ¿Qué imprime? std::cout << (a&&b) << " " << (a||b) << " " << (!b);
    B) 0 1 1

4.Dado int x=3; if (x=0) { ... } else { ... } ¿qué ocurre?
    C) Entra al else porque el valor es 0 tras la asignación.

5.do-while respecto a while:
    B) Ejecuta al menos una vez.

6. ¿Cuál lee dos enteros separados por espacio?
    C) cin >> a >> b;

7. ¿Qué imprime?
int a=5, b=2;
std::cout << a + b*3 << '\n';
    A) 11

8.¿Cuál firma pasa un entero por referencia?
    B) void f(int& n);

9. ¿Qué hace continue en un for?
    B) Salta a la siguiente iteración.

10.¿Cuál condición es verdadera?
    A) (3 == 3) && !(2 > 5) 
    
    ======= Sección B: ========
1. int a=5, b=2;
std::cout << a + b*3 << std::endl;
    Respuesta: 11

2. int n=0;
while (n<3) {
 std::cout << n << " ";
 n++;
}
    Respuesta: 0 1 2  

3. int x=10;
if (x%2==0) std::cout << "par";
else std::cout << "impar";
    Respuesta: par

4. int i=3;
do {
 std::cout << i--;
} while (i>0);
    Respuesta: 321

5. int a=1;
int b = (a++ > 1) ? 100 : 200;
std::cout << a << " " << b;
    Respuesta:2 200  
    */

#include <iostream>
using namespace std;

// 1) Devuelve el mayor de tres enteros usando if/else
int max3(int a, int b, int c) {
    int mayor;
    if (a >= b && a >= c)
        mayor = a;
    else if (b >= a && b >= c)
        mayor = b;
    else
        mayor = c;
    return mayor;
}

// 2) Devuelve la suma de todos los enteros en [a, b]
int sumaRango(int a, int b) {
    int suma = 0;
    for (int i = a; i <= b; i++) {
        suma += i;
    }
    return suma;
}

// 3) Devuelve true si n contiene el dígito d
bool contieneDigito(int n, int d) {
    if (n == 0 && d == 0) return true;
    while (n > 0) {
        if (n % 10 == d)
            return true;
        n /= 10;
    }
    return false;
}

// 4) Imprime la tabla de multiplicar de n
void tablaMultiplicar(int n) {
    for (int i = 1; i <= 10; i++) {
        cout << n << " x " << i << " = " << n * i << endl;
    }
}

int main() {
    cout << "1) max3(2, 4, 8) = " << max3(2, 4, 8) << endl;
    cout << "2) sumaRango(1, 4) = " << sumaRango(1, 4) << endl;
    cout << "3) contieneDigito(12345, 3) = " << (contieneDigito(12345, 3) ? "true" : "false") << endl;
    cout << "4) Tabla del 2:" << endl;
    tablaMultiplicar(2);

    return 0;
}



