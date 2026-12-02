// Materia: Programación I, Paralelo 4 
// Autor: Juan de León Cruz Cuyauri
// Fecha creación: 10/11/2026

#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct TAREA{
    string descripcion ;
    bool completada;
};

void mostrarincompletas(vector <TAREA> tarea1){
    system("cls");
    cout <<"\n\tTAREAS INCOMPLETAS"<<endl;
    for (int i=0; i<tarea1.size(); i++){
        if (tarea1[i].completada==0){
            cout <<"- Tarea "<<i+1<<"\t"<<tarea1[i].descripcion<<endl;
        }
    }
    system("pause");
}

void indice(vector <TAREA> &tarea1){
    system("cls");
    int n;
    cout <<"\n\tQue tarea desea marcar?"; cin >>n;

        if (tarea1[n-1].completada==0){
            cout <<"- Tarea "<<n<<"\tDescripcion: "<<tarea1[n-1].descripcion<<endl;
            system("pause");
            cout <<"TAREA COMPLETADA!!!"<<endl;
            system("pause");
        }
        else{
            cout <<"TAREA YA COMPLETADA"<<endl;
        }
}

int main() {
    
    int n;
    cout <<"Ingrese la cantidad de tareas: "; cin >>n;
    cin.ignore();
    vector <TAREA> tarea(n);
    for (int i=0; i<tarea.size(); i++){
        cout <<"Descripcion de la tarea "<<i+1<<": "; getline(cin, tarea[i].descripcion);
        tarea[i].completada=0;
    }
    int opcion;
    do{
        system("cls");
        cout <<"\nMENU DE OPCIONES"<<endl;
        cout <<"1. Mostrar tareas PENDIENTES"<<endl;
        cout <<"2. Indice de tarea"<<endl;
        cout <<"0. SALIR"<<endl;
        cout <<"Escoger opcion: "; cin >>opcion;

        switch (opcion)
        {
        case 1:
            mostrarincompletas(tarea);
            break;
        
        case 2:
            indice(tarea);
            break;
        
        default:
            break;
        }
    }
    while (opcion!=0);


    return 0;
}