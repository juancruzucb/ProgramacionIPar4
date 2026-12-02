
// Materia: Programación I, Paralelo 4
// Autor: Juan de León Cruz Cuyauri
// Fecha creación: 01/12/2026


#include <iostream>
#include <fstream>
#include <cstring>
#include <cstdlib>

using namespace std;

struct Producto {
    int codigo;
    char nombre[30];
    int cantidadInicial;
    double precio;
};

bool existeProducto(int codigo){
    ifstream archivo;
    Producto producto;
    bool encontrado = false;

    archivo.open("PRODUCTOS.BIN", ios::binary);

    while (archivo.read((char*)&producto, sizeof(producto))){

        if (producto.codigo == codigo){
            encontrado = true;
        }
    }

    archivo.close();

    return encontrado;
}

void adicionarProducto(){
    ofstream archivo;
    Producto producto;

    cout << "\nIngrese el codigo: ";
    cin >> producto.codigo;
    if (existeProducto(producto.codigo) == true){
        cout << "El producto ya existe." << endl;
    }
    else{
        cout << "Ingrese el nombre: "; cin >> producto.nombre;

        cout << "Ingrese la cantidad inicial: "; cin >> producto.cantidadInicial;

        cout << "Ingrese el precio unitario: "; cin >> producto.precio;



        archivo.open("PRODUCTOS.BIN", ios::binary | ios::app);
        archivo.write((char*)&producto, sizeof(producto));
        archivo.close();
        cout << "Producto registrado correctamente." << endl;
    }
}

void buscarProducto(){
    ifstream archivo;
    Producto producto;
    int codigo;
    bool encontrado = false;


    cout << "\nIngrese el codigo del producto: ";
    cin >> codigo;
    archivo.open("PRODUCTOS.BIN", ios::binary);


    while (archivo.read((char*)&producto, sizeof(producto))){

        if (producto.codigo == codigo){
            cout << "\nCodigo: " << producto.codigo << endl;
            cout << "Nombre: " << producto.nombre << endl;
            cout << "Cantidad inicial: " << producto.cantidadInicial << endl;
            cout << "Precio: " << producto.precio << endl;

            encontrado = true;
        }
    }


    archivo.close();

    if (encontrado == false){
        cout << "Producto no encontrado." << endl;
    }
}

void modificarProducto(){
    fstream archivo;
    Producto producto;
    int codigo;
    bool encontrado = false;


    cout << "\nIngrese el codigo del producto a modificar: ";
    cin >> codigo;

    archivo.open("PRODUCTOS.BIN", ios::binary | ios::in | ios::out);

    while (archivo.read((char*)&producto, sizeof(producto))){

        if (producto.codigo == codigo){

            cout << "\nNombre actual: " << producto.nombre << endl;
            cout << "Ingrese el nuevo nombre: "; cin >> producto.nombre;

            cout << "Ingrese la nueva cantidad: "; cin >> producto.cantidadInicial;

            cout << "Ingrese el nuevo precio: "; cin >> producto.precio;

            archivo.seekp(-sizeof(producto), ios::cur);
            archivo.write((char*)&producto, sizeof(producto));

            encontrado = true;

            break;
        }
    }
    archivo.close();

    if (encontrado == true){
        cout << "Producto modificado correctamente." << endl;
    }
    else{
        cout << "Producto no encontrado." << endl;
    }
}

void adicionarVenta(){
    ofstream archivo;
    int codigo;
    int cantidad;

    char ci[15];
    char nombre[50];
    cout << "\nIngrese el CI del cliente: "; cin >> ci;

    cin.ignore();
    cout << "Ingrese el nombre del cliente: ";
    cin.getline(nombre, 50);

    cout << "Ingrese el codigo del producto: "; cin >> codigo;

    if (existeProducto(codigo) == false){
        cout << "El producto no existe." << endl;
    }
    else{

        cout << "Ingrese la cantidad comprada: "; cin >> cantidad;

        archivo.open("VENTAS.txt", ios::app);
        archivo << ci << ";"
                << nombre << ";"
                << codigo << ";"
                << cantidad << endl;

        archivo.close();

        cout << "Venta registrada correctamente." << endl;
    }
}

void listadoProductos(){
    ifstream archivo;
    ifstream ventas;

    Producto producto;


    string linea;
    string ci;
    string nombre;
    string codigoTexto;
    string cantidadTexto;
    int cantidadVendida;
    int totalVendido;
    int codigoVenta;
    int cantidad;
    double total;

    archivo.open("PRODUCTOS.BIN", ios::binary);
    cout<<"\nLISTADO DE PRODUCTOS"<<endl;

    cout<<"CODIGO\tNOMBRE\tCANT.INICIAL\tPRECIO\tVENDIDO\tTOTAL"<<endl;
    while (archivo.read((char*)&producto, sizeof(producto))){

        totalVendido = 0;
        ventas.open("VENTAS.txt");
        while (getline(ventas, linea)){
            int p1 = linea.find(';');
            int p2 = linea.find(';', p1 + 1);
            int p3 = linea.find(';', p2 + 1);



            ci = linea.substr(0, p1);
            nombre = linea.substr(p1 + 1, p2 - p1 - 1);
            codigoTexto = linea.substr(p2 + 1, p3 - p2 - 1);
            cantidadTexto = linea.substr(p3 + 1);



            codigoVenta = atoi(codigoTexto.c_str());
            cantidad = atoi(cantidadTexto.c_str());


            if (codigoVenta == producto.codigo){
                totalVendido = totalVendido + cantidad;
            }
        }

        ventas.close();

        total = totalVendido * producto.precio;


        cout << producto.codigo << "\t";
        cout << producto.nombre << "\t";
        cout << producto.cantidadInicial << "\t\t";
        cout << producto.precio << "\t";
        cout << totalVendido << "\t";
        cout << total << endl;
    }

    archivo.close();
}


int main(){
    int opcion;

    do{
        cout << "\nMENU FARMACIAS CHAVEZ" << endl;
        cout << "1. Adicionar Producto" << endl;
        cout << "2. Listado de Productos" << endl;
        cout << "3. Buscar Producto por Codigo" << endl;
        cout << "4. Modificar Producto" << endl;
        cout << "5. Adicionar Ventas del Producto" << endl;
        cout << "6. Salir" << endl;

        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch(opcion){

            case 1:
                adicionarProducto();
                break;

            case 2:
                listadoProductos();
                break;

            case 3:
                buscarProducto();
                break;

            case 4:
                modificarProducto();
                break;

            case 5:
                adicionarVenta();
                break;

            case 6:
                cout << "Saliendo del programa..." << endl;
                break;

            default:
                cout << "Opcion incorrecta." << endl;
        }

    }while(opcion != 6);

    return 0;
}
