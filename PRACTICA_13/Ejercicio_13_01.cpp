
// Materia: Programación I, Paralelo 4
// Autor: Juan de León Cruz Cuyauri
// Fecha creación: 01/12/2026


#include <iostream>
#include <fstream>
#include <cstring>

using namespace std;

struct structEstudiante {
    char ci[10];
    char nombres[30];
    char apellidos[30];
};

struct structNotas {
    char ci[10];
    char materia[30];
    int nota;
};

bool existeEstudiante(char ci[]){
    ifstream archivo;
    structEstudiante estudiante;
    bool encontrado = false;

    archivo.open("Estudiantes.bin", ios::binary);

    while (archivo.read((char*)&estudiante, sizeof(estudiante))){

        if (strcmp(estudiante.ci, ci) == 0){
            encontrado = true;
        }
    }

    archivo.close();

    return encontrado;
}

void ingresarEstudiante(){
    ofstream archivo;
    structEstudiante estudiante;

    cout << "\nIngrese el CI: ";cin >> estudiante.ci;

    if (existeEstudiante(estudiante.ci) == true){
        cout << "El estudiante ya existe." << endl;
    }
    else{
        cin.ignore();
        cout << "Ingrese los nombres: "; cin.getline(estudiante.nombres, 30);

        cout << "Ingrese los apellidos: "; cin.getline(estudiante.apellidos, 30);

        archivo.open("Estudiantes.bin", ios::binary | ios::app);


        archivo.write((char*)&estudiante, sizeof(estudiante));



        archivo.close();
        cout << "\nEstudiante registrado correctamente." << endl;
    }
}

void ingresarNotas(){
    ofstream archivo;
    structNotas nota;

    structNotas aux;
    ifstream lectura;
    cout << "\nIngrese el CI del estudiante: ";
    cin >> nota.ci;

    if (existeEstudiante(nota.ci) == false){
        cout << "El estudiante no existe." << endl;
    }
    else{

        cin.ignore();



        cout << "Ingrese la materia: ";
        cin.getline(nota.materia, 30);
        lectura.open("Notas.bin", ios::binary);
        bool repetido = false;
        while (lectura.read((char*)&aux, sizeof(aux))){

            if (strcmp(aux.ci, nota.ci) == 0 &&
                strcmp(aux.materia, nota.materia) == 0){

                repetido = true;
            }
        }
        lectura.close();
        if (repetido == true){
            cout << "Esta materia ya tiene una nota registrada para el estudiante." << endl;
        }
        else{
            cout << "Ingrese la nota: ";
            cin >> nota.nota;


            
            archivo.open("Notas.bin", ios::binary | ios::app);
            archivo.write((char*)&nota, sizeof(nota));
            archivo.close();
            cout << "Nota registrada correctamente." << endl;
        }
    }
}

void reporte(){
    ifstream archivo;
    ifstream lectura;

    structEstudiante estudiante;
    structNotas nota;

    archivo.open("Estudiantes.bin", ios::binary);
    cout<<"\nREPORTE DE ESTUDIANTES"<<endl;

    while (archivo.read((char*)&estudiante, sizeof(estudiante))){

        cout<<"\nCI: "<<estudiante.ci<<endl;
        cout<< "Nombres: "<<estudiante.nombres<<endl;
        cout<< "Apellidos: "<<estudiante.apellidos<<endl;
        cout << "\nMaterias y notas:" << endl;

        lectura.open("Notas.bin", ios::binary);
        bool tieneNotas = false;
        while (lectura.read((char*)&nota, sizeof(nota))){


            if (strcmp(estudiante.ci, nota.ci) == 0){
                cout << "Materia: " << nota.materia << endl;
                cout << "Nota: " << nota.nota << endl;

                tieneNotas = true;
            }
        }

        if (tieneNotas == false){
            cout << "No tiene notas registradas." << endl;
        }


        lectura.close();
    }


    archivo.close();
}

int main(){
    int opcion;

    do{
        cout << "\nMENU DE ESTUDIANTES" << endl;
        cout << "1. Ingreso de datos estudiantes" << endl;
        cout << "2. Ingreso de materias y notas" << endl;
        cout << "3. Reporte de estudiantes y notas" << endl;
        cout << "4. Salir" << endl;

        cout << "Seleccione una opcion: ";
        cin >> opcion;
    
        switch(opcion){

            case 1:
                ingresarEstudiante();
                break;

            case 2:
                ingresarNotas();
                break;

            case 3:
                reporte();
                break;

            case 4:
                cout << "Saliendo del programa..." << endl;
                break;

            default:
                cout << "Opcion incorrecta." << endl;
        }

    }while(opcion != 4);

    return 0;
}
