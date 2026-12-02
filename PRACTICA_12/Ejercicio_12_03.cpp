
// Materia: Programación I, Paralelo 4
// Autor: Juan de León Cruz Cuyauri
// Carrera: Ing. Mecatronica
// Fecha creación: 23/11/2026

#include <iostream>
#include <string>
#include <fstream>



using namespace std;

void registrar(string NombreArchivo){
    ofstream archivo;
    string nombre;
    int edad;
    double promedio;
    int n;
    archivo.open(NombreArchivo);

    cout << "Ingrese la cantidad de estudiantes: "; cin >> n;
    cin.ignore();

    for (int i=0; i<n; i++){

        cout << "\nEstudiante "<<i+1<<endl;
        cout << "Ingrese el nombre: ";
        getline(cin,nombre);
        cout << "Ingrese la edad: ";cin >> edad;
        cout << "Ingrese el promedio: ";cin >> promedio;


        cin.ignore();

        archivo << "Nombre: " << nombre << endl;
        archivo << "Edad: " << edad << endl;
        archivo << "Promedio: " << promedio << endl;


        archivo << endl;
    }



    archivo.close();
}

void mostrar(string NombreArchivo){
    ifstream archivo;
    string lineaTexto;
    archivo.open(NombreArchivo);
    cout << "\nREGISTROS DE ESTUDIANTES" << endl;
    while (getline(archivo, lineaTexto)){
        cout << lineaTexto << endl;
    }


    archivo.close();
}

int main(){
    string NombreArchivo = "estudiantes.txt";
    registrar(NombreArchivo);


    mostrar(NombreArchivo);



    
    return 0;
}
