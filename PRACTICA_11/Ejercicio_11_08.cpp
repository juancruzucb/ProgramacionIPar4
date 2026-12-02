// Materia: Programación I, Paralelo 4 
// Autor: Juan de León Cruz Cuyauri
// Fecha creación: 10/11/2026

#include <iostream>
#include <string>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

struct estudiantes{
    string nombre;
    int notafinal;
};

int Aleatorio (int max, int min){
    return rand()%(max-min+1)+min;
    
}


void mostrar(vector <estudiantes> &estudiante){
    cout <<"\n\tLista de Aprobados"<<endl;
    for (int i=0; i<estudiante.size(); i++){
        if (estudiante[i].notafinal>=60){
            cout<<"- "<<estudiante[i].nombre<<"\tNota: "<<estudiante[i].notafinal<<endl;
        }
    }
    cout <<"\n\tLista de Reprobados"<<endl;
    for (int i=0; i<estudiante.size(); i++){
        if (estudiante[i].notafinal<60){
            cout<<"- "<<estudiante[i].nombre<<"\tNota: "<<estudiante[i].notafinal<<endl;
        }
    }





}
int main() {
    srand(time(0));

    int n;
    cout <<"Ingrese la cantidad de estudiantes: "; cin >>n;
    cin.ignore();
    vector <estudiantes> estudiante(n);
    for (int i=0; i<estudiante.size(); i++){
        cout <<"Ingrese el nombre del estudiante N "<< i+1<<": "; getline(cin, estudiante[i].nombre);
        estudiante[i].notafinal=Aleatorio(100,0);
    }

    mostrar(estudiante);

    return 0;
}