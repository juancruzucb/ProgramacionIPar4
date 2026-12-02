
// Materia: Programación I, Paralelo 4
// Autor: Juan de León Cruz Cuyauri
// Carrera: Ing. Mecatronica
// Fecha creación: 23/11/2026

#include <iostream>
#include <string>
#include <fstream>
#include <sstream>

using namespace std;

void contar(string NombreArchivo){
    ifstream archivo;
    string lineaTexto;
    string palabra;

    int lineas = 0;
    int palabras = 0;
    int caracteres = 0;


    archivo.open(NombreArchivo);
    if (archivo.fail()){
        cout << "No se pudo abrir el archivo." << endl;
    }
    else{
        while (getline(archivo, lineaTexto)){
            lineas=lineas+1;
            caracteres=caracteres+lineaTexto.length();
            stringstream datos(lineaTexto);


            while (datos>>palabra){
                palabras=palabras+1;
            }
        }


        cout<<"\nRESULTADOS"<<endl;
        cout<<"Cantidad de lineas: " << lineas <<endl;
        cout<<"Cantidad de palabras: " << palabras <<endl;
        cout<<"Cantidad de caracteres: " << caracteres <<endl;
    }

    archivo.close();
}



int main(){
    string NombreArchivo = "documento.txt";
    contar(NombreArchivo);
    return 0;
}
