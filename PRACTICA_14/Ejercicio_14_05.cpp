// Materia: Programación I, Paralelo 4 
// Autor: Juan de León Cruz
// Fecha creación: 1-12-2026 
#include <iostream>
using namespace std;

int SumaVector(int v[100],int n){
    if (n==0){
        return 0;
    }
    else{
        return v[n-1]+SumaVector(v,n-1);
    }
}

int main(){
    int v[100], n;
    cout << "Ingrese la cantidad de elementos: ";cin >> n;

    for (int i = 0; i < n; i++)
    {
        cout<<"Ingrese un numero: ";
        cin>>v[i];
    }
    cout << "La suma es: " << SumaVector(v, n);
    return 0;
}
