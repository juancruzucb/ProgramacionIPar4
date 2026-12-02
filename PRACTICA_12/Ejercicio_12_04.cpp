
// Materia: Programación I, Paralelo 4
// Autor: Juan de León Cruz Cuyauri
// Carrera: Ing. Mecatronica
// Fecha creación: 23/11/2026
#include <iostream>
#include <string>
#include <fstream>
using namespace std;

void buscarTexto(string NombreArchivo,string buscar){
    ifstream archivo;
    string lineaTexto;
    int contador = 0;
    int posicion = 0;


    archivo.open(NombreArchivo);
    if (archivo.fail()){
        cout<<"No se pudo abrir el archivo."<<endl;
    }
    else{

        while (getline(archivo, lineaTexto)){
            posicion = 0;
            while (lineaTexto.find(buscar, posicion)!=string::npos){
                posicion = lineaTexto.find(buscar, posicion);
                contador = contador + 1;
                posicion = posicion + buscar.length();
            }
        }

        cout << "\nLa palabra o frase aparece "
             << contador << " veces." << endl;
    }

    archivo.close();
}

int main(){
    string NombreArchivo = "datos.txt";
    string buscar;

    cout << "Ingrese la palabra o frase que desea buscar: "; getline(cin, buscar);
    buscarTexto(NombreArchivo, buscar);



    return 0;
}
