#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Pelicula {
    int id;
    string titulo;
    string director;
    bool enCartelera;
};
Pelicula registrarPelicula() {
    Pelicula p;
    cout << "Ingrese ID de la pelicula: ";
    cin >> p.id;
    cin.ignore();
    cout << "Ingrese titulo: ";
    getline(cin, p.titulo);
    cout << "Ingrese director: ";
    getline(cin, p.director);
    char estado;
    cout << "Esta en cartelera? (s / n): ";
    cin >> estado;
    p.enCartelera = (estado == 's' || estado == 'S');
    return p;
}
void listarPeliculas(const vector<Pelicula>& peliculas) {
    if(peliculas.empty()) {
        cout << "No hay peliculas registradas.\n";
        return;
    }
    for(const auto& p : peliculas) {
        cout << "- ID: " << p.id<<endl;
        cout << "- Titulo: " << p.titulo<<endl;
        cout << "- Director: " << p.director<<endl;
        cout << "- Estado: " << (p.enCartelera ? "En cartelera" : "Fuera de cartelera")<< endl;
    }
}
int buscarPeliculaPorId(const vector<Pelicula>& peliculas, int id) {
    for(size_t i = 0; i < peliculas.size(); i++) {
        if(peliculas[i].id == id) return i;
    }
    return -1;
}

bool cambiarEstado(vector<Pelicula>& peliculas, int id) {
    int index = buscarPeliculaPorId(peliculas, id);
    if(index == -1) return false;
    peliculas[index].enCartelera = !peliculas[index].enCartelera;
    return true;
}
bool eliminarPelicula(vector<Pelicula>& peliculas, int id) {
    int index = buscarPeliculaPorId(peliculas, id);
    if(index == -1) return false;
    peliculas.erase(peliculas.begin() + index);
    return true;
}
vector<Pelicula> filtrarPorEstado(const vector<Pelicula>& peliculas, bool enCartelera) {
    vector<Pelicula> filtradas;
    for(const auto& p : peliculas) {
        if(p.enCartelera == enCartelera)
            filtradas.push_back(p);
    }
    return filtradas;
}
int main() {
    vector<Pelicula> peliculas;
    int opcion;
    do {
        cout << "\n--- MENU CINE ---\n";
        cout << "1. Registrar pelicula\n";
        cout << "2. Listar peliculas\n";
        cout << "3. Buscar pelicula por ID\n";
        cout << "4. Cambiar estado\n";
        cout << "5. Eliminar pelicula\n";
        cout << "6. Filtrar por estado\n";
        cout << "0. Salir\n";
        cout << "Ingrese opcion: ";
        cin >> opcion;
        switch(opcion) {
            case 1: {
                Pelicula p = registrarPelicula();
                peliculas.push_back(p);
                cout << "Pelicula registrada\n";
                break;
            }
            case 2:
                listarPeliculas(peliculas);
                break;
            case 3: {
                int id;
                cout << "Ingrese ID a buscar: ";
                cin >> id;
                int index = buscarPeliculaPorId(peliculas, id);
                if(index != -1) {
                    cout << "Pelicula encontrada: " << peliculas[index].titulo << endl;
                } else {
                    cout << "No encontrada\n";
                }
                break;
            }
            case 4: {
                int id;
                cout << "Ingrese ID para cambiar estado: ";
                cin >> id;
                if(cambiarEstado(peliculas, id))
                    cout << "Estado cambiado\n";
                else
                    cout << "Pelicula no encontrada\n";
                break;
            }
            case 5: {
                int id;
                cout << "Ingrese ID para eliminar: ";
                cin >> id;
                if(eliminarPelicula(peliculas, id))
                    cout << "Pelicula eliminada\n";
                else
                    cout << "Pelicula no encontrada\n";
                break;
            }
            case 6: {
                char est;
                cout << "Filtrar por estado (s = en cartelera, n = fuera de cartelera): ";
                cin >> est;
                bool enCart = (est == 's' || est == 'S');
                vector<Pelicula> filtradas = filtrarPorEstado(peliculas, enCart);
                listarPeliculas(filtradas);
                break;
            }
            case 0:
                cout << "Saliendo...\n";
                break;
            default:
                cout << "Opcion invalida\n";
        }
    } while(opcion != 0);

    return 0;
}
