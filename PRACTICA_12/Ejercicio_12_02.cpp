
// Materia: Programación I, Paralelo 4
// Autor: Juan de León Cruz Cuyauri
// Carrera: Ing. Mecatronica
// Fecha creación: 23/11/2026

#include <iostream>
#include <string>
#include <fstream>

using namespace std;

void contarPalabras(string NombreArchivo){
    ifstream archivo;
    string palabra;
    int contador = 0;

    archivo.open(NombreArchivo);

    if (archivo.fail()){
        cout << "No se pudo abrir el archivo." << endl;
    }
    else{
        while (archivo >> palabra){
            contador=contador+1;
        }

        cout << "\nCantidad de palabras: " << contador << endl;
    }

    archivo.close();
}
int main(){
    string NombreArchivo="texto.txt";
    contarPalabras(NombreArchivo);
    return 0;
}