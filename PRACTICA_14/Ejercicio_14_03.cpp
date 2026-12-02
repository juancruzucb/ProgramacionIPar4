// Materia: Programación I, Paralelo 4 
// Autor: Juan de León Cruz
// Fecha creación: 1-12-2026 

#include <iostream>
using namespace std;

int Fibonacci(int n){
    if (n==0){
        return 0;
    }
    else if (n==1){
        return 1;
    }
    else{
        return Fibonacci(n-1)+Fibonacci(n-2);
    }
}

int main()
{
    int n;
    cout << "Ingrese la posicion: ";cin >> n;
    cout << "El numero de Fibonacci es: " << Fibonacci(n);
    return 0;
}
