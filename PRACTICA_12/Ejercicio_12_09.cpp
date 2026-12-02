
// Materia: Programación I, Paralelo 4
// Autor: Juan de León Cruz Cuyauri
// Carrera: Ing. Mecatronica
// Fecha creación: 23/11/2026
// Numero de ejercicio: 9

#include <iostream>
#include <string>
#include <fstream>

using namespace std;

void cifrar(string NombreArchivo, string archivoSalida){
    ifstream archivo;
    ofstream salida;
    string lineaTexto;
    char letra;


    archivo.open(NombreArchivo);
    salida.open(archivoSalida);


    if (archivo.fail()){
        cout<<"No se pudo abrir el archivo."<<endl;
    }
    else{

        while (getline(archivo, lineaTexto)){
            for (int i=0;i<lineaTexto.length();i++){
                letra = lineaTexto[i];


                if (letra >='A'&& letra<='Z'){
                    letra = letra + 3;

                    if (letra>'Z'){
                        letra=letra-26;
                    }
                }
                

                else if (letra >='a'&&letra<='z'){
                    letra = letra + 3;

                    if (letra > 'z'){
                        letra = letra - 26;
                    }
                }
                lineaTexto[i] = letra;
            }


            salida << lineaTexto << endl;
        }

        cout << "\nMensaje cifrado correctamente." << endl;
    }


    archivo.close();
    salida.close();
}

int main(){
    string NombreArchivo = "mensaje.txt";
    string archivoSalida = "mensaje_cifrado.txt";
    cifrar(NombreArchivo, archivoSalida);

    return 0;
}
