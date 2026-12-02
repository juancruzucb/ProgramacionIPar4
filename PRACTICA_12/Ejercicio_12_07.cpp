
// Materia: Programación I, Paralelo 4
// Autor: Juan de León Cruz Cuyauri
// Carrera: Ing. Mecatronica
// Fecha creación: 23/11/2026

#include <iostream>
#include <string>
#include <fstream>
#include <sstream>

using namespace std;

void calcularPromedios(string NombreArchivo, string archivoSalida){
    ifstream archivo;
    ofstream salida;
    string lineaTexto;
    string nombre;
    double nota;
    double suma;
    double promedio;
    int cantidad;


    archivo.open(NombreArchivo);
    salida.open(archivoSalida);
    if (archivo.fail()){
        cout << "No se pudo abrir el archivo." << endl;
    }
    else{
        while (getline(archivo, lineaTexto)){
            stringstream datos(lineaTexto);

            datos >> nombre;
            suma = 0;
            cantidad = 0;
            while (datos>>nota){
                suma=suma+nota;
                cantidad=cantidad+1;
            }

            if (cantidad > 0){
                promedio=suma/cantidad;
                salida << nombre << " " << promedio << endl;
            }
        }


        cout << "\nPromedios calculados correctamente." << endl;
    }

    archivo.close();
    salida.close();
}

int main(){
    
    string NombreArchivo = "calificaciones.txt";
    string archivoSalida = "promedios.txt";

    calcularPromedios(NombreArchivo, archivoSalida);

    return 0;
}
