#include <iostream>
#include <string>

using namespace std;

int contarPalabras(const string& texto) {
    int contador = 0;

    for (int i = 0; i < texto.length(); i++) {
        if (texto[i] != ' ' && (i == 0 || texto[i - 1] == ' ')) {
            contador++;
        }
    }
    return contador;
}

int main() {
    string frase;
    cout << "Ingresa una frase: ";
    getline(cin, frase);
    cout << "Numero de palabras: " << contarPalabras(frase) << endl;

    return 0;
}
