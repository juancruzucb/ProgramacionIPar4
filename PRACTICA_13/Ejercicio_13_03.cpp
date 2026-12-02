
// Materia: Programación I, Paralelo 4
// Autor: Juan de León Cruz Cuyauri
// Fecha creación: 01/12/2026


#include <iostream>
#include <fstream>
#include <cstring>
#include <cstdio>
#include <cstdlib>

using namespace std;


struct Pizza {
    int codigo;
    char nombre[30];
    char tipo[20];
    char tamano[20];
    double precio;
};

bool existePizza(int codigo){
    ifstream archivo;
    Pizza pizza;
    bool encontrado = false;
    archivo.open("PRODUCTO.BIN", ios::binary);

    while (archivo.read((char*)&pizza, sizeof(pizza))){

        if (pizza.codigo == codigo){
            encontrado = true;
        }
    }

    archivo.close();
    return encontrado;
}

void adicionarPizza(){
    ofstream archivo;
    Pizza pizza;
    double precioBase;

    cout << "\nIngrese el codigo: ";cin >> pizza.codigo;

    if (existePizza(pizza.codigo) == true){
        cout << "La pizza ya existe." << endl;
    }
    else{

        cout << "Ingrese el nombre: ";cin >> pizza.nombre;
        cout << "Ingrese el tipo (TRADICIONAL/ESPECIAL): ";cin >> pizza.tipo;

        cout << "Ingrese el tamano (XS/MEDIANA/GRANDE/FAMILIAR/INTERMINABLE): "; cin >> pizza.tamano;

        cout << "Ingrese el precio base de la pizza tradicional: "; cin >> precioBase;

        if (strcmp(pizza.tipo, "ESPECIAL") == 0){
            pizza.precio = precioBase * 1.10;
        }
        else{
            pizza.precio = precioBase;
        }

        archivo.open("PRODUCTO.BIN", ios::binary | ios::app);
        archivo.write((char*)&pizza, sizeof(pizza));
        archivo.close();

        cout << "\nPizza registrada correctamente." << endl;
        cout << "Precio final: " << pizza.precio << " Bs." << endl;
    }
}

void modificarPrecio(){
    fstream archivo;
    Pizza pizza;

    int codigo;
    double precioBase;
    bool encontrado = false;

    cout << "\nIngrese el codigo de la pizza: "; cin >> codigo;

    archivo.open("PRODUCTO.BIN", ios::binary | ios::in | ios::out);
    while (archivo.read((char*)&pizza, sizeof(pizza))){

        if (pizza.codigo == codigo){

            cout << "\nPizza encontrada: " << pizza.nombre << endl;
            cout << "Tipo: " << pizza.tipo << endl;
            cout << "Precio actual: " << pizza.precio << endl;

            cout << "Ingrese el nuevo precio base: "; cin >> precioBase;

            if (strcmp(pizza.tipo, "ESPECIAL") == 0){
                pizza.precio = precioBase * 1.10;
            }
            else{
                pizza.precio = precioBase;
            }
            archivo.seekp(archivo.tellg() - (streamoff)sizeof(pizza));
            archivo.write((char*)&pizza, sizeof(pizza));
            encontrado = true;

            break;
        }
    }

    archivo.close();

    if (encontrado == true){
        cout << "Precio modificado correctamente." << endl;
    }
    else{
        cout << "Pizza no encontrada." << endl;
    }
}

void eliminarPizza(){
    ifstream archivo;
    ofstream temporal;

    Pizza pizza;
    int codigo;

    bool encontrado = false;

    cout << "\nIngrese el codigo de la pizza a eliminar: "; cin >> codigo;

    archivo.open("PRODUCTO.BIN", ios::binary);
    temporal.open("TEMPORAL.BIN", ios::binary);

    while (archivo.read((char*)&pizza, sizeof(pizza))){

        if (pizza.codigo == codigo){
            encontrado = true;
        }
        else{
            temporal.write((char*)&pizza, sizeof(pizza));
        }
    }

    archivo.close();
    temporal.close();

    if (encontrado == true){
        remove("PRODUCTO.BIN");
        rename("TEMPORAL.BIN", "PRODUCTO.BIN");
        cout << "Pizza eliminada correctamente." << endl;
    }
    else{

        remove("TEMPORAL.BIN");
        cout << "Pizza no encontrada." << endl;
    }
}

void adicionarVenta(){
    ofstream archivo;

    char ci[15];
    char tamano[20];

    int codigo;
    int cantidad;

    cout << "\nIngrese el carnet del cliente: "; cin >> ci;

    cout << "Ingrese el codigo de la pizza: "; cin >> codigo;

    if (existePizza(codigo) == false){
        cout << "La pizza no existe." << endl;
    }
    else{
        cout << "Ingrese el tamano: ";cin >> tamano;
        cout << "Ingrese la cantidad vendida: ";cin >> cantidad;
        archivo.open("VENTAS.TXT", ios::app);

        archivo << ci << ";"
                << codigo << ";"
                << tamano << ";"
                << cantidad << endl;

        archivo.close();
        cout << "Venta registrada correctamente." << endl;
    }
}

void listadoPizzas(){
    ifstream archivo;
    ifstream ventas;
    Pizza pizza;
    string linea;
    string ci;
    string codigoTexto;
    string tamano;
    string cantidadTexto;

    int codigoVenta;
    int cantidad;
    int totalCantidad;
    double total;
    archivo.open("PRODUCTO.BIN", ios::binary);

    cout << "\nLISTADO DE PIZZAS" << endl;

    cout << "CODIGO\tNOMBRE\tTIPO\tTAMANO\tPRECIO\tCANTIDAD\tTOTAL" << endl;
    while (archivo.read((char*)&pizza, sizeof(pizza))){

        totalCantidad = 0;
        ventas.open("VENTAS.TXT");
        while (getline(ventas, linea)){

            int p1 = linea.find(';');
            int p2 = linea.find(';', p1+1);
            int p3 = linea.find(';', p2+1);

            ci = linea.substr(0, p1);
            codigoTexto = linea.substr(p1+1,p2-p1-1);
            tamano = linea.substr(p2 + 1,p3-p2-1);
            cantidadTexto = linea.substr(p3+1);

            codigoVenta=atoi(codigoTexto.c_str());
            cantidad=atoi(cantidadTexto.c_str());

            if (codigoVenta==pizza.codigo &&
                tamano==pizza.tamano){

                totalCantidad=totalCantidad+cantidad;
            }
        }

        ventas.close();

        total = pizza.precio * totalCantidad;

        cout << pizza.codigo << "\t";
        cout << pizza.nombre << "\t";
        cout << pizza.tipo << "\t";
        cout << pizza.tamano << "\t";
        cout << pizza.precio << "\t";
        cout << totalCantidad << "\t\t";
        cout << total << endl;
    }

    archivo.close();
}

int main(){
    int opcion;

    do{
        cout<<"\nMENU PIZZERIA ELIS" <<endl;
        cout<<"1. Adicionar Pizza" <<endl;
        cout<<"2. Listado de Pizzas" <<endl;
        cout<<"3. Modificar Precio de Pizza" <<endl;
        cout<<"4. Eliminar una Pizza" <<endl;
        cout<<"5. Adicionar Venta de Pizzas" <<endl;
        cout<<"6. Salir" <<endl;
        cout<<"Seleccione una opcion: ";cin >> opcion;
        switch(opcion){

            case 1:
                adicionarPizza();
                break;

            case 2:
                listadoPizzas();
                break;

            case 3:
                modificarPrecio();
                break;

            case 4:
                eliminarPizza();
                break;

            case 5:
                adicionarVenta();
                break;

            case 6:
                cout<<"Saliendo..."<<endl;
                break;

            default:
                cout<<"Opcion incorrecta."<<endl;
        }

    }while(opcion != 6);

    return 0;
}
