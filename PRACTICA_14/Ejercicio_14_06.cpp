// Materia: Programación I, Paralelo 4 
// Autor: Juan de León Cruz
// Fecha creación: 1-12-2026 
#include <iostream>
using namespace std;

bool VectoresIguales(int a[100], int b[100], int n){
    if (n == 0){
        return true;
    }
    else if (a[n - 1] != b[n - 1]){
        return false;
    }
    else{
        return VectoresIguales(a, b, n - 1);
    }
}

int main(){
    int a[100], b[100], n;

    cout << "Ingrese la cantidad de elementos: ";cin >> n;

    cout << "VECTOR A" << endl;
    for (int i = 0; i < n; i++){
        cout << "Ingrese un numero: "; cin >> a[i];
    }

    cout << "VECTOR B" << endl;

    for (int i = 0; i < n; i++){
        cout << "Ingrese un numero: ";
        cin >> b[i];
    }

    if (VectoresIguales(a, b, n)){
        cout << "Los vectores son iguales";
    }
    else{
        cout << "Los vectores son diferentes";
    }

    return 0;
}
