
// Materia: Programación I, Paralelo 4
// Autor: Juan de León Cruz Cuyauri
// Fecha creación: 02/12/2026
#include <iostream>
#include <fstream>
#include <cstring>
#include <cstdio>

using namespace std;



struct Estudiante {
    char ci[10];
    char nombres[30];
    char apellidos[30];
    char materia[30];
    int paralelo;
};


struct Nota {
    char ci[10];
    char materia[30];
    int paralelo;
    double nota;
    double porcentaje;
};

bool buscarEstudiante(char ci[], Estudiante &estudiante){
    ifstream archivo;
    bool encontrado = false;
    archivo.open("ESTUDIANTES.BIN", ios::binary);
    while (archivo.read((char*)&estudiante, sizeof(estudiante))){

        if (strcmp(estudiante.ci, ci) == 0){
            encontrado = true;
        }
    }

    archivo.close();

    return encontrado;
}

void adicionarEstudiante(){
    ofstream archivo;
    Estudiante estudiante;
    Estudiante aux;
    cout << "\nIngrese el CI: ";cin >> estudiante.ci;

    if (buscarEstudiante(estudiante.ci, aux) == true){
        cout << "El estudiante ya existe." << endl;
    }
    else{
        cin.ignore();
        cout << "Ingrese los nombres: ";
        cin.getline(estudiante.nombres, 30);

        cout << "Ingrese los apellidos: ";
        cin.getline(estudiante.apellidos, 30);

        cout << "Ingrese la materia: ";
        cin.getline(estudiante.materia, 30);

        cout << "Ingrese el paralelo: ";
        cin >> estudiante.paralelo;
        archivo.open("ESTUDIANTES.BIN", ios::binary | ios::app);
        archivo.write((char*)&estudiante, sizeof(estudiante));
        archivo.close();

        cout << "\nEstudiante registrado correctamente." << endl;
    }
}

void adicionarNotas(){
    ofstream archivo;
    Estudiante estudiante;
    Nota nota;
    cout << "\nIngrese el CI del estudiante: ";
    cin >> nota.ci;
    if (buscarEstudiante(nota.ci, estudiante) == false){
        cout << "El estudiante no existe." << endl;
    }
    else{

        strcpy(nota.materia, estudiante.materia);
        nota.paralelo = estudiante.paralelo;

        cout << "\nEstudiante: " << estudiante.nombres << endl;
        cout << "Materia: " << nota.materia << endl;
        cout << "Paralelo: " << nota.paralelo << endl;
        cout << "\nIngrese la nota: ";
        cin >> nota.nota;

        cout << "Ingrese el porcentaje de la nota: ";
        cin >> nota.porcentaje;

        archivo.open("NOTAS.BIN", ios::binary | ios::app);
        archivo.write((char*)&nota, sizeof(nota));

        archivo.close();

        cout << "\nNota registrada correctamente." << endl;
    }
}

void eliminarEstudiante(){
    ifstream archivo;
    ofstream temporal;
    Estudiante estudiante;

    int encontrado = 0;
    char ci[10];

    cout << "\nIngrese el CI del estudiante a eliminar: ";cin >> ci;

    archivo.open("ESTUDIANTES.BIN", ios::binary);
    temporal.open("TEMPORAL.BIN", ios::binary);

    while (archivo.read((char*)&estudiante, sizeof(estudiante))){

        if (strcmp(estudiante.ci, ci) == 0){
            encontrado = 1;
        }
        else{
            temporal.write((char*)&estudiante, sizeof(estudiante));
        }
    }

    archivo.close();
    temporal.close();

    if (encontrado == 1){

        remove("ESTUDIANTES.BIN");

        rename("TEMPORAL.BIN", "ESTUDIANTES.BIN");
        ifstream lectura;
        ofstream notasTemporales;
        Nota nota;

        lectura.open("NOTAS.BIN", ios::binary);
        notasTemporales.open("NOTAS_TEMP.BIN", ios::binary);
        while (lectura.read((char*)&nota, sizeof(nota))){

            if (strcmp(nota.ci, ci) != 0){

                notasTemporales.write((char*)&nota, sizeof(nota));
            }
        }


        lectura.close();
        notasTemporales.close();
        remove("NOTAS.BIN");
        rename("NOTAS_TEMP.BIN", "NOTAS.BIN");
        cout << "Estudiante eliminado correctamente." << endl;
    }
    else{
        remove("TEMPORAL.BIN");

        cout << "Estudiante no encontrado." << endl;
    }
}

void listadoEstudiantes(){
    ifstream archivo;
    ifstream lectura;

    Estudiante estudiante;
    Nota nota;



    double suma;
    double notaFinal;
    int cantidad;
    int habilitado;
    int totalEstudiantes = 0;
    double sumaPromedios = 0;
    double promedioGeneral;

    archivo.open("ESTUDIANTES.BIN", ios::binary);
    cout<<"\nLISTADO DE ESTUDIANTES"<<endl;

    cout<<"CI\tNOMBRES\tAPELLIDOS\tMATERIA\tPARALELO\tNOTA\tESTADO"<<endl;

    while (archivo.read((char*)&estudiante, sizeof(estudiante))){
        suma = 0;
        cantidad = 0;
        habilitado = 1;

        lectura.open("NOTAS.BIN", ios::binary);
        while (lectura.read((char*)&nota, sizeof(nota))){

            if (strcmp(estudiante.ci, nota.ci) ==0&&
                strcmp(estudiante.materia, nota.materia)==0&&
                estudiante.paralelo == nota.paralelo){
                suma=suma+(nota.nota*nota.porcentaje/100);

                cantidad = cantidad + 1;

                if (nota.nota < 60){
                    habilitado = 0;
                }
            }
        }

        lectura.close();

        cout << estudiante.ci << "\t";
        cout << estudiante.nombres << "\t";
        cout << estudiante.apellidos << "\t";
        cout << estudiante.materia << "\t";
        cout << estudiante.paralelo << "\t";

        if (cantidad > 0){

            notaFinal = suma;
            cout << notaFinal << "\t";
            if (habilitado == 1){
                cout << "HABILITADO" << endl;
            }
            else{
                cout << "NO HABILITADO" << endl;
            }
            sumaPromedios = sumaPromedios + notaFinal;

            totalEstudiantes = totalEstudiantes + 1;
        }
        else{
            cout << "SIN NOTAS" << endl;
        }
    }
    archivo.close();
    cout << "\n--- PROMEDIO GENERAL ---" << endl;

    if (totalEstudiantes > 0){

        promedioGeneral = sumaPromedios / totalEstudiantes;

        cout << "Promedio de notas de habilitacion: "
             << promedioGeneral << endl;
    }
    else{
        cout << "No existen notas registradas." << endl;
    }
}

int main(){
    int opcion;

    do{
        cout << "\n--- MENU NOTAS UCB ---" << endl;
        cout << "1. Adicionar Estudiante" << endl;
        cout << "2. Listado de Estudiantes Habilitados" << endl;
        cout << "3. Eliminar Estudiante" << endl;
        cout << "4. Adicionar Notas de Habilitacion" << endl;
        cout << "5. Salir" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch(opcion){
            case 1:
                adicionarEstudiante();
                break;

            case 2:
                listadoEstudiantes();
                break;

            case 3:
                eliminarEstudiante();
                break;

            case 4:
                adicionarNotas();
                break;

            case 5:
                cout << "Saliendo del programa..." << endl;
                break;

            default:
                cout << "Opcion incorrecta." << endl;
        }

    }while(opcion != 5);    
    return 0;
}
