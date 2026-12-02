// Materia: Programación I, Paralelo 4 
// Autor: Juan de León Cruz
// Fecha creación: 1-12-2026 


#include <iostream>
using namespace std;


int SumaDigitos(int n){

    if (n < 10){
        return n;
    }
    else{
        return n % 10 + SumaDigitos(n / 10);
    }
}

int main(){
    int n;

    cout << "Ingrese un numero: ";cin >> n;
    cout << "La suma de sus digitos es: " << SumaDigitos(n);

    return 0;
}
