#include<iostream>
#include<string>
using namespace std;
void ingresarDulzura ( int m[4][6]) {
    int nivel;
    for (int i = 0;i <4; i ++) {
        for (int j = 0; j<6;j++) {
            do {
                cout <<"Ingrese el nivel de dulzura para la celda de chocolate de la fila "<<i+1<<" y columna "<<j+1<<":"<<endl;
                cin >> nivel;
            }while (nivel <1 || nivel >9);
            m [i][j]= nivel;
        }
    }
}
double calcularPromedio (int m[4][6]) {
    int suma = 0;
    for (int i = 0; i<4;i++) {
        for (int j = 0; j<6;j++) {
            suma += m[i][j];
        }
    }
    return suma/24.0;
}
int main () {
    int dulzura [4][6];
    ingresarDulzura(dulzura);
    double promedio = calcularPromedio(dulzura);
    cout << "El promedio de dulzura es: "<<promedio<<endl;
    return 0;
}