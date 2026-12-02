// Materia: Programación I, Paralelo 4 
// Autor: Juan de León Cruz
// Fecha creación: 1-12-2026 


#include <iostream>
using namespace std;

int MCD(int a, int b){
    if (b==0){
        return a;
    }
    else{
        return MCD(b,a%b);
    }
}


int main(){
    int a, b;
    cout << "Ingrese el primer numero: ";cin >> a;
    cout << "Ingrese el segundo numero: "; cin >> b;
    cout << "El MCD es: " << MCD(a, b);

    return 0;
}
