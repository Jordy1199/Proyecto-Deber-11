#include <iostream>
#include <string>
#include <windows.h>

using namespace std;

void separarMensaje(
    const string& linea,
    string& hora,
    string& usuario,
    string& mensaje
) {
    int pos1 = linea.find("//");
    int pos2 = linea.find("//", pos1 + 2);

    hora = linea.substr(0, pos1);
    usuario = linea.substr(pos1 + 2, pos2 - (pos1 + 2));
    mensaje = linea.substr(pos2 + 2);
}

void contarMensajes(
    string usuarios[],
    int n,
    int& contRoberto,
    int& contBelen
) {
    contRoberto = 0;
    contBelen = 0;

    for (int i = 0; i < n; i++) {
        if (usuarios[i] == "Roberto") contRoberto++;
        if (usuarios[i] == "Belen") contBelen++;
    }
}

void mostrarMensajes(
    string horas[],
    string usuarios[],
    string mensajes[],
    int n
) {
    for (int i = 0; i < n; i++) {
        cout << "Hora: " << horas[i] << endl;
        cout << "Usuario: " << usuarios[i] << endl;
        cout << "Mensaje: " << mensajes[i] << endl << endl;
    }
}

void procesarChat(string chat[], int n) {
    string horas[6], usuarios[6], mensajes[6];
    int contRoberto, contBelen;

    for (int i = 0; i < n; i++) {
        separarMensaje(chat[i], horas[i], usuarios[i], mensajes[i]);
    }

    contarMensajes(usuarios, n, contRoberto, contBelen);
    mostrarMensajes(horas, usuarios, mensajes, n);

    cout << "Mensajes de Roberto: " << contRoberto << endl;
    cout << "Mensajes de Belen: " << contBelen << endl;
}

int main() {
    SetConsoleOutputCP(CP_UTF8);
    string chat[] = {
        "08:15//Roberto//Hola perdida, ¿como estas?",
        "08:17//Belen//Bien, gracias. ¿Y tu?",
        "08:20//Roberto//Aqui pensandote. ¿Quieres salir al cine hoy?",
        "08:21//Belen//Tu novia, ¿si te da permiso?",
        "08:22//Roberto//Cual novia?. Es una amiga nomas",
        "08:23//Roberto//mejor tu pide permiso a tu novio?"
    };

    int n = 6;
    procesarChat(chat, n);

    return 0;
}

