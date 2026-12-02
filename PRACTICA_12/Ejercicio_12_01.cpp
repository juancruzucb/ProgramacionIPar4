// Materia: Programación I, Paralelo 4
// Autor: Juan de León Cruz Cuyauri
// Carrera del estudiante: Ing Mecatronica
// Fecha creación: 23/11/2026

#include <iostream>
#include <string>
#include <fstream>

using namespace std;

void llenar (string listanombres){
    ofstream archivo;
    string Nombre;
    int n;
    archivo.open(listanombres);
    cout <<"ingrese la cantidad de nombres a ingresar: "; cin>>n;
    cin.ignore();
    for (int i=0; i<n; i++){
        cout <<"Nombre "<<i+1<<": "; getline(cin, Nombre);
        archivo<<Nombre<<endl;
    }

    archivo.close();
}

void mostrar (string listanombres){
    cout <<"Mostrar Nombres:"<<endl;
    string lineaTexto="";
    ifstream archivo;
    archivo.open(listanombres);

    while (!archivo.eof()){
        getline(archivo, lineaTexto);
        cout<< lineaTexto << endl;
    }


    archivo.close();
}

int main(){
    string listanombres = ("nombres.txt");
    llenar(listanombres);
    mostrar(listanombres);
    return 0;
}