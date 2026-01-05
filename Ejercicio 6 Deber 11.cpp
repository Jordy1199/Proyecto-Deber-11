#include <iostream>
#include <string>
#include <cctype>

using namespace std;

void separarExpresion(const string& expresion) {
    cout << "Numeros: ";
    for (int i = 0; i < expresion.length(); i++) {
        if (isdigit(expresion[i])) {
            cout << expresion[i] << " ";
        }
    }

    cout << endl << "Operadores: ";
    for (int i = 0; i < expresion.length(); i++) {
        if (expresion[i] == '+' || expresion[i] == '-' ||
            expresion[i] == '*' || expresion[i] == '/') {
            cout << expresion[i] << " ";
            }
    }
    cout << endl << "Otros: ";
    for (int i = 0; i < expresion.length(); i++) {
        if (expresion[i] == '(' || expresion[i] == ')' || expresion[i] == '=') {
            cout << expresion[i] << " ";
        }
    }
    cout << endl;
}

int main() {
    string expresion;

    cout << "Ingrese la expresion matematica: ";
    getline(cin, expresion);

    separarExpresion(expresion);

    return 0;
}
