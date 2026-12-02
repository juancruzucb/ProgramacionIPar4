// Materia: Programación I, Paralelo 4 
// Autor: Juan de León Cruz
// Fecha creación: 1-12-2026 

#include <iostream>
using namespace std;
void Ullman(long long n){
    cout<<n<<" ";
    if (n == 1){
        return;
    }
    else if(n%2==0){
        Ullman(n/2);
    }
    else{
        Ullman(n*3+1);
    }

}


int main(){
    long long n;
    cout << "Ingrese un numero mayor a 1: ";cin >> n;

    Ullman(n);
    return 0;
}
