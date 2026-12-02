// Materia: Programación I, Paralelo 4 
// Autor: Juan de León Cruz
// Fecha creación: 1-12-2026 

#include <iostream>
using namespace std;

int Potencia(int a, int n){
    if (n == 0){
        return 1;
    }
    else{
        return a * Potencia(a, n - 1);
    }
}

int main()
{
    int a, n;
    cout << "Ingrese la base: ";cin >> a;

    cout << "Ingrese el exponente: ";cin >> n;

    cout << "La potencia es: " << Potencia(a, n);
    return 0;
}
