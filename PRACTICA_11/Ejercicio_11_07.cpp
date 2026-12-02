// Materia: Programación I, Paralelo 4 
// Autor: Juan de León Cruz Cuyauri
// Fecha creación: 10/11/2026

#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct producto{
    string nombre;
    int codigo;
    double precio;
};

void Mayormenor(vector<producto> productos) {
    double mayor=0, menor = 10000000.0;
    int j=0,k=0;
    for (int i = 0; i < productos.size(); i++) {
        if (productos[i].precio>mayor){
            mayor = productos[i].precio;
            j=i;
        }
        if (productos[i].precio<menor){
            menor = productos[i].precio;
            k=i;
        }
    }
        cout <<"\n\tEl producto mas Caro es el N° "<<j+1<<endl;
        cout <<"Producto: "<<productos[j].nombre<<endl;
        cout <<"Codigo: "<<productos[j].codigo<<endl;
        cout <<"Precio: "<<productos[j].precio<<endl;

        cout <<"\n\tEl producto mas Barato es el N° "<<k+1<<endl;
        cout <<"Producto: "<<productos[k].nombre<<endl;
        cout <<"Codigo: "<<productos[k].codigo<<endl;
        cout <<"Precio: "<<productos[k].precio<<endl;






}

int main() {
    int N;
    cout << "Ingrese la cantidad de productos: ";
    cin >> N;
    vector<producto> productos(N);

    for (int i=0;i<N;i++) {
        cout << "\n\tPRODUCTO" << i + 1 << endl;
        cin.ignore();
        cout << "Ingrese el producto: "; getline(cin, productos[i].nombre);
        cout << "Ingrese el codigo: ";
        cin >> productos[i].codigo;
        cout << "Ingrese el precio: ";
        cin >> productos[i].precio;
    }

    Mayormenor(productos);

    return 0;
}