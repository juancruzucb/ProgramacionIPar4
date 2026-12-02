// Materia: Programación I, Paralelo 4 
// Autor: Juan de León Cruz
// Fecha creación: 1-12-2026 

#include <iostream>
using namespace std;

int Q(int n){
    if (n==0){
        return 0;
    }
    else{
        return n*n+Q(n-1);
    }
}



int main(){
    int n;


    cout << "Ingrese un numero: ";cin >> n;
    cout << "El resultado es: " << Q(n);
    return 0;
}
