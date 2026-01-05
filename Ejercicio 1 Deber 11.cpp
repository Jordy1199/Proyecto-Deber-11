#include <iostream>
#include <string>
using namespace std;
struct Vehiculo {
    string marca;
    string modelo;
    int anio;
};
void ingresarVehiculos (Vehiculo v[], int n) {
    for (int i = 0; i < n ; i++) {
        cout << "Vehiculo "<< i+1<<endl;
        cout <<"Ingrese la marca del Vehiculo:\n";
        cin>>v[i].marca;
        cin.ignore();
        cout <<"Ingrese el modelo del Vehiculo:\n ";
        getline (cin,v[i].modelo);
        cout <<"Ingrese el anio del Vehiculo: \n";
        cin >>v[i].anio;
        cout <<endl;
    }
}
int obtenerVehiculoMasReciente (const Vehiculo v[], int n) {
    int pos = 0;
    for (int i = 0; i <n ; i++) {
        if (v[i].anio > v[pos].anio) {
            pos = i;
        }
    }
    return pos;
}
void mostrarVehiculoMasReciente(const Vehiculo &v) {
    cout << "El vehiculo mas reciente es:\n ";
    cout << "Marca: "<<v.marca<<endl;
    cout <<"Modelo: "<<v.modelo<<endl;
    cout <<"Anio: "<<v.anio<<endl;
}
int main () {
   Vehiculo vehiculos [5];
    ingresarVehiculos (vehiculos, 5);
    int pos = obtenerVehiculoMasReciente(vehiculos, 5);
    mostrarVehiculoMasReciente (vehiculos [pos] );




    return 0;
}