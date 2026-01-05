#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Jugador {
    int id;
    string nombre;
    string posicion;
    int edad;
};
struct Equipo {
    int id;
    string nombre;
    string entrenador;
    vector<Jugador> jugadores;
};
Equipo registrarEquipo() {
    Equipo e;
    cout << "Ingrese ID del equipo: ";
    cin >> e.id;
    cin.ignore();
    cout << "Ingrese nombre del equipo: ";
    getline(cin, e.nombre);
    cout << "Ingrese entrenador: ";
    getline(cin, e.entrenador);
    return e;
}
Jugador registrarJugador() {
    Jugador j;
    cout << "Ingrese ID del jugador: ";
    cin >> j.id;
    cin.ignore();
    cout << "Ingrese nombre del jugador: ";
    getline(cin, j.nombre);
    cout << "Ingrese posicion: ";
    getline(cin, j.posicion);
    cout << "Ingrese edad: ";
    cin >> j.edad;
    return j;
}
void listarEquipos(const vector<Equipo>& equipos) {
    if(equipos.empty()) {
        cout << "No hay equipos registrados\n";
        return;
    }
    for(const auto& e : equipos) {
        cout << "- ID Equipo: " << e.id<<endl;
        cout << "- Nombre: " << e.nombre<<endl;
        cout << "- Entrenador: " << e.entrenador << endl;
        if(e.jugadores.empty()) {
            cout << "  No hay jugadores registrados\n";
        } else {
            for(const auto& j : e.jugadores) {
                cout << "- ID Jugador: " << j.id<<endl;
                cout << "- Nombre: " << j.nombre<<endl;
                cout << "- Posicion: " << j.posicion<<endl;
                cout << "- Edad: " << j.edad << endl;
            }
        }
        cout << "------------------------\n";
    }
}
int buscarEquipoPorId(const vector<Equipo>& equipos, int id) {
    for(size_t i = 0; i < equipos.size(); i++) {
        if(equipos[i].id == id) return i;
    }
    return -1;
}
bool agregarJugador(vector<Equipo>& equipos, int idEquipo) {
    int index = buscarEquipoPorId(equipos, idEquipo);
    if(index == -1) return false;
    Jugador j = registrarJugador();
    equipos[index].jugadores.push_back(j);
    return true;
}
bool eliminarJugador(vector<Equipo>& equipos, int idEquipo, int idJugador) {
    int index = buscarEquipoPorId(equipos, idEquipo);
    if(index == -1) return false;
    auto& jugadores = equipos[index].jugadores;
    for(size_t i = 0; i < jugadores.size(); i++) {
        if(jugadores[i].id == idJugador) {
            jugadores.erase(jugadores.begin() + i);
            return true;
        }
    }
    return false;
}
vector<Equipo> filtrarPorEntrenador(const vector<Equipo>& equipos, const string& nombreEntrenador) {
    vector<Equipo> filtrados;
    for(const auto& e : equipos) {
        if(e.entrenador == nombreEntrenador) {
            filtrados.push_back(e);
        }
    }
    return filtrados;
}
bool eliminarEquipo(vector<Equipo>& equipos, int idEquipo) {
    int index = buscarEquipoPorId(equipos, idEquipo);
    if(index == -1) return false;
    equipos.erase(equipos.begin() + index);
    return true;
}
int main() {
    vector<Equipo> equipos;
    int opcion;

    do {
        cout << "\n--- MENU CLUB DEPORTIVO ---\n";
        cout << "1. Registrar equipo\n";
        cout << "2. Agregar jugador a un equipo\n";
        cout << "3. Listar equipos con jugadores\n";
        cout << "4. Buscar equipo por ID\n";
        cout << "5. Eliminar jugador de un equipo\n";
        cout << "6. Filtrar equipos por entrenador\n";
        cout << "7. Eliminar equipo completo\n";
        cout << "0. Salir\n";
        cout << "Ingrese opcion: ";
        cin >> opcion;

        switch(opcion) {
            case 1: {
                Equipo e = registrarEquipo();
                equipos.push_back(e);
                cout << "Equipo registrado\n";
                break;
            }
            case 2: {
                int idEquipo;
                cout << "Ingrese ID del equipo: ";
                cin >> idEquipo;
                if(agregarJugador(equipos, idEquipo))
                    cout << "Jugador agregado\n";
                else
                    cout << "Equipo no encontrado\n";
                break;
            }
            case 3:
                listarEquipos(equipos);
                break;
            case 4: {
                int idEquipo;
                cout << "Ingrese ID del equipo: ";
                cin >> idEquipo;
                int index = buscarEquipoPorId(equipos, idEquipo);
                if(index != -1) {
                    vector<Equipo> temp;
                    temp.push_back(equipos[index]);
                    listarEquipos(temp);
                } else {
                    cout << "Equipo no encontrado\n";
                }
                break;
            }
            case 5: {
                int idEquipo, idJugador;
                cout << "Ingrese ID del equipo: ";
                cin >> idEquipo;
                cout << "Ingrese ID del jugador: ";
                cin >> idJugador;
                if(eliminarJugador(equipos, idEquipo, idJugador))
                    cout << "Jugador eliminado\n";
                else
                    cout << "Equipo o jugador no encontrado\n";
                break;
            }
            case 6: {
                cin.ignore();
                string nombreEntrenador;
                cout << "Ingrese nombre del entrenador: ";
                getline(cin, nombreEntrenador);
                vector<Equipo> filtrados = filtrarPorEntrenador(equipos, nombreEntrenador);
                listarEquipos(filtrados);
                break;
            }
            case 7: {
                int idEquipo;
                cout << "Ingrese ID del equipo a eliminar: ";
                cin >> idEquipo;
                if(eliminarEquipo(equipos, idEquipo))
                    cout << "Equipo eliminado\n";
                else
                    cout << "Equipo no encontrado\n";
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
