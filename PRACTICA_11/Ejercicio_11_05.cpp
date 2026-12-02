// Materia: Programación I, Paralelo 4 
// Autor: Juan de León Cruz Cuyauri
// Fecha creación: 10/11/2026



#include <iostream>
#include <string>
#include <vector>


using namespace std;

struct Cancion {
    string titulo;
    string artista;
    int duracionSegundos;
};

void CalcularDuracion(vector<Cancion> canciones) {
    int total = 0;

    for (int i = 0; i <canciones.size(); i++) {
        total = total+canciones[i].duracionSegundos;
    }
    int minutos=total/60;
    int segundos=total%60;


    cout << "\nDURACION DE LA PLAYLIST" << endl;
    cout << "Minutos: " << minutos << endl;
    cout << "Segundos: " << segundos << endl;
}

int main() {
    int N;

    cout << "Ingrese la cantidad de canciones: ";
    cin >> N;

    vector<Cancion> canciones(N);



    for (int i = 0; i < N; i++) {
        cout << "\n--- CANCION " << i + 1 << " ---" << endl;
        cin.ignore();
        cout << "Ingrese el titulo: ";
        getline(cin, canciones[i].titulo);



        cout << "Ingrese el artista: ";
        getline(cin, canciones[i].artista);
        cout << "Ingrese la duracion en segundos: ";
        cin >> canciones[i].duracionSegundos;
    }

    CalcularDuracion(canciones);

    return 0;
}