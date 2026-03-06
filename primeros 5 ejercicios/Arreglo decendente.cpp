#include <iostream>
#include <vector>


using namespace std;


vector<int> generarArregloDescendente(int n) {
    vector<int> arreglo;

    if (n < 1) {
        return arreglo;
    }

    arreglo.reserve(n);
    for (int i = n; i >= 1; --i) {
        arreglo.push_back(i);
    }
    return arreglo;
}

int main() {
    int n;

    
    cout << "Introduce un numero entero positivo para comenzar: ";
    cin >> n;

    if (n < 1) {
        cout << "Por favor, introduce un numero mayor o igual a 1." << endl;
        return 1;
    }

    vector<int> resultado = generarArregloDescendente(n);

    
    cout << "Arreglo resultante: [";
    for (size_t i = 0; i < resultado.size(); ++i) {
        cout << resultado[i];
        if (i < resultado.size() - 1) {
            cout << ",";
        }
    }
    cout << "]" << endl;

    return 0;
}