#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct PocionMagica {
    string nombre;
    vector<string> ingredientes;
    int tiempoPreparacion;
    string efecto;
};

void buscarPocionesPorIngrediente(
    const vector<PocionMagica>& pociones,
    const string& ingredienteBuscado
) {
    for (int i = 0; i < pociones.size(); i++) {
        for (int j = 0; j < pociones[i].ingredientes.size(); j++) {
            if (pociones[i].ingredientes[j] == ingredienteBuscado) {
                cout << "Pocion encontrada: " << pociones[i].nombre << endl;
                break;
            }
        }
    }
}

int main() {
    vector<PocionMagica> pociones;

    PocionMagica p1;
    p1.nombre = "Pocion de Fuerza";
    p1.ingredientes = {"Hierba roja", "Raíz fuerte", "Miel mágica"};
    p1.tiempoPreparacion = 10;
    p1.efecto = "Aumenta la fuerza";

    PocionMagica p2;
    p2.nombre = "Pocion de Invisibilidad";
    p2.ingredientes = {"Polvo lunar", "Agua pura", "Miel mágica"};
    p2.tiempoPreparacion = 15;
    p2.efecto = "Vuelve invisible";

    PocionMagica p3;
    p3.nombre = "Pocion de Curacion";
    p3.ingredientes = {"Hierba roja", "Agua pura", "Hierba verde"};
    p3.tiempoPreparacion = 8;
    p3.efecto = "Recupera energía";

    pociones.push_back(p1);
    pociones.push_back(p2);
    pociones.push_back(p3);

    string ingredienteBuscado;
    cout << "Ingrese el ingrediente a buscar: ";
    getline(cin, ingredienteBuscado);
    buscarPocionesPorIngrediente(pociones, ingredienteBuscado);
    return 0;
}
