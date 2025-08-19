#include <iostream>
#include <vector>
using namespace std;

struct Cliente {
    string nombre, cedula, correo, telefono;
};

vector<Cliente> clientes;

void registrar() {
    Cliente c;
    cout << "\nNombre: "; getline(cin >> ws, c.nombre);
    cout << "Cédula: "; getline(cin, c.cedula);
    cout << "Correo: "; getline(cin, c.correo);
    cout << "Teléfono (10 dígitos): "; getline(cin, c.telefono);

    if (c.cedula.empty() || c.telefono.length() != 10) {
        cout << "Datos inválidos.\n"; return;
    }

    clientes.push_back(c);
    cout << "Registrado con éxito.\n";
}

void mostrar() {
    if (clientes.empty()) cout << "No hay clientes.\n";
    for (int i = 0; i < clientes.size(); i++) {
        cout << "\nCliente " << i + 1 << ": "
             << clientes[i].nombre << ", "
             << clientes[i].cedula << ", "
             << clientes[i].correo << ", "
             << clientes[i].telefono << endl;
    }
}

int main() {
    int opc;
    do {
        cout << "\n1. Registrar\n2. Mostrar\n3. Salir\nOpción: ";
        cin >> opc;
        if (opc == 1) registrar();
        else if (opc == 2) mostrar();
    } while (opc != 3);
    return 0;
}