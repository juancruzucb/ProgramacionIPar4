
// Materia: Programación I, Paralelo 4
// Autor: Juan de León Cruz Cuyauri
// Carrera: Ing. Mecatronica
// Fecha creación: 23/11/2026
#include <iostream>
#include <string>
#include <fstream>
#include <cstdio>

using namespace std;

void actualizar(string NombreArchivo, string producto, double nuevoPrecio){
    ifstream archivo;
    ofstream temporal;

    string nombre;
    double precio;

    bool encontrado = false;

    archivo.open(NombreArchivo);
    temporal.open("temporal.txt");

    if (archivo.fail()){
        cout<<"No se pudo abrir el archivo."<<endl;
    }
    else{

        while (archivo >> nombre >> precio){

            if (nombre==producto){

                temporal<<nombre<<" " <<nuevoPrecio<<endl;
                encontrado = true;
            }
            else{
                temporal << nombre << " " << precio << endl;
            }
        }


        archivo.close();
        temporal.close();

        if (encontrado == true){
            remove(NombreArchivo.c_str());
            rename("temporal.txt", NombreArchivo.c_str());
            cout << "\nProducto actualizado correctamente." << endl;
        }
        else{
            remove("temporal.txt");
            cout << "\nEl producto no existe." << endl;
        }
    }
}

int main(){
    string NombreArchivo = "productos.txt";
    string producto;
    double nuevoPrecio;

    cout << "Ingrese el nombre del producto: ";cin >> producto;
    cout << "Ingrese el nuevo precio: ";cin >> nuevoPrecio;
    actualizar(NombreArchivo, producto, nuevoPrecio);

    
    return 0;
}
