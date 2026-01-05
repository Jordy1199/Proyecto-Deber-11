#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Estudiante {
    int id;
    string nombre;
    string carrera;
    double promedio;
};
void registrarEstudiante(vector<Estudiante>& estudiantes) {
    Estudiante nuevo;
    cout << "ID: ";
    cin >> nuevo.id;
    cin.ignore();
    cout << "Nombre: ";
    getline(cin, nuevo.nombre);
    cout << "Carrera: ";
    getline(cin, nuevo.carrera);
    cout << "Promedio: ";
    cin >> nuevo.promedio;

    estudiantes.push_back(nuevo);
}
void listarEstudiantes(const vector<Estudiante>& estudiantes) {
    for (const auto& e : estudiantes) {
        cout << "ID: " << e.id << "\nNombre: " << e.nombre
             << "\nCarrera: " << e.carrera << "\nPromedio: " << e.promedio << "\n\n";
    }
}
int buscarEstudiante(const vector<Estudiante>& estudiantes, int id) {
    for (size_t i = 0; i < estudiantes.size(); i++) {
        if (estudiantes[i].id == id) return i;
    }
    return -1;
}
void actualizarEstudiante(vector<Estudiante>& estudiantes) {
    int id;
    cout << "Ingrese ID del estudiante a actualizar: ";
    cin >> id;
    cin.ignore();
    int indice = buscarEstudiante(estudiantes, id);
    if (indice != -1) {
        cout << "Nuevo nombre: ";
        getline(cin, estudiantes[indice].nombre);
        cout << "Nueva carrera: ";
        getline(cin, estudiantes[indice].carrera);
        cout << "Nuevo promedio: ";
        cin >> estudiantes[indice].promedio;
        cout << "Estudiante actualizado.\n";
    } else {
        cout << "Estudiante no encontrado.\n";
    }
}
void eliminarEstudiante(vector<Estudiante>& estudiantes) {
    int id;
    cout << "Ingrese ID del estudiante a eliminar: ";
    cin >> id;

    int indice = buscarEstudiante(estudiantes, id);
    if (indice != -1) {
        estudiantes.erase(estudiantes.begin() + indice);
        cout << "Estudiante eliminado.\n";
    } else {
        cout << "Estudiante no encontrado.\n";
    }
}
vector<Estudiante> estudiantesAprobados(const vector<Estudiante>& estudiantes) {
    vector<Estudiante> aprobados;
    for (const auto& e : estudiantes) {
        if (e.promedio >= 14) {
            aprobados.push_back(e);
        }
    }
    return aprobados;
}
int main() {
    vector<Estudiante> estudiantes;
    int opcion;

    do {
        cout << "\n1. Registrar estudiante\n2. Listar estudiantes\n3. Buscar estudiante\n4. Actualizar estudiante\n5. Eliminar estudiante\n6. Mostrar estudiantes aprobados\n0. Salir\nOpcion: ";
        cin >> opcion;
        cin.ignore();
        switch(opcion) {
            case 1: registrarEstudiante(estudiantes);
                break;
            case 2: listarEstudiantes(estudiantes);
                break;
            case 3: {
                int id;
                cout << "Ingrese ID a buscar: ";
                cin >> id;
                int indice = buscarEstudiante(estudiantes, id);
                if (indice != -1) {
                    const Estudiante& e = estudiantes[indice];
                    cout << "ID: " << e.id << "\nNombre: " << e.nombre
                         << "\nCarrera: " << e.carrera << "\nPromedio: " << e.promedio << "\n";
                } else {
                    cout << "Estudiante no encontrado.\n";
                }
                break;
            }
            case 4: actualizarEstudiante(estudiantes);
                break;
            case 5: eliminarEstudiante(estudiantes);
                break;
            case 6: {
                auto aprobados = estudiantesAprobados(estudiantes);
                if (aprobados.empty()) {
                    cout << "No hay estudiantes aprobados.\n";
                } else {
                    listarEstudiantes(aprobados);
                }
                break;
            }
            case 0: cout << "Saliendo...\n";
                break;
            default: cout << "Opcion invalida.\n";
                break;
        }

    } while (opcion != 0);
    return 0;
}
