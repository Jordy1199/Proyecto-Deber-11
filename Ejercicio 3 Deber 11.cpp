#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void inicializarTablero(char tableroGuerra[6][6]) {
    for (int i = 0; i < 6; i++) {
        for (int j = 0; j < 6; j++) {
            tableroGuerra[i][j] = '~';
        }
    }
}
void colocarBarco(char tableroGuerra[6][6]) {
    int f = rand() % 6;
    int c = rand() % 4;

    for (int j = 0; j < 3; j++) {
        tableroGuerra[f][c + j] = 'B';
    }
}
void imprimirTablero(char tableroGuerra[6][6]) {
    for (int i = 0; i < 6; i++) {
        for (int j = 0; j < 6; j++) {
            cout << tableroGuerra[i][j] << " ";
        }
        cout << endl;
    }
}
int main() {
    char tableroGuerra[6][6];
    int fila, columna;
    srand(time(0));
    inicializarTablero(tableroGuerra);
    colocarBarco(tableroGuerra);
    cout << "Ingrese fila (0-5): ";
    cin >> fila;
    cout << "Ingrese columna (0-5): ";
    cin >> columna;
    if (tableroGuerra[fila][columna] == 'B') {
        cout << "¡Impacto!" << endl;
    } else {
        cout << "Agua" << endl;
    }
    imprimirTablero(tableroGuerra);
    return 0;
}
