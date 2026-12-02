
// Materia: Programación I, Paralelo 4
// Autor: Juan de León Cruz Cuyauri
// Carrera: Ing. Mecatronica
// Fecha creación: 23/11/2026
#include <iostream>
#include <string>
#include <fstream>


using namespace std;

void filtrar(string NombreArchivo, string archivoSalida, double N){
    ifstream archivo;
    ofstream salida;
    string ciudad;
    double temperatura;
    int contador = 0;
    archivo.open(NombreArchivo);
    salida.open(archivoSalida);
    if (archivo.fail()){
        cout<<"No se pudo abrir el archivo de temperaturas."<<endl;
    }
    else{
        while (archivo >> ciudad >> temperatura){
            if (temperatura > N){
                salida << ciudad << " " << temperatura << endl;
                contador = contador + 1;
            }
        }
        cout << "\nCiudades encontradas: " << contador << endl;
        cout << "Archivo generado correctamente." << endl;
    }
    archivo.close();
    salida.close();
}

int main(){
    string NombreArchivo = "temperaturas.txt";
    string archivoSalida = "altas_temperaturas.txt";
    double N;
    cout << "Ingrese la temperatura limite: "; cin >> N;
    filtrar(NombreArchivo, archivoSalida, N);
    return 0;
}
