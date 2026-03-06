#include <iostream>
#include <vector>

using namespace std;

int main() {
    int cantidad;

    cout << "Cuantos numeros desea ingresar? ";
    cin >> cantidad;

    if (cantidad <= 0) {
        cout << "La cantidad debe ser mayor a 0." << endl;
        return 1;
    }

    vector<int> originales(cantidad);
    vector<int> inversos(cantidad);

    cout << "Ingrese los " << cantidad << " numeros:" << endl;
    for (int i = 0; i < cantidad; ++i) {
        cout << "Numero " << i + 1 << ": ";
        cin >> originales[i];
    }
    
    for (int i = 0; i < cantidad; ++i) {
        inversos[i] = -originales[i];
    }

    cout << "\nArreglo Original: [";
    for (int i = 0; i < cantidad; ++i) {
        cout << originales[i] << (i < cantidad - 1 ? ", " : "");
    }
    cout << "]" << endl;

    cout << "Inversos Aditivos: [";
    for (int i = 0; i < cantidad; ++i) {
        cout << inversos[i] << (i < cantidad - 1 ? ", " : "");
    }
    cout << "]" << endl;

    return 0;
}
