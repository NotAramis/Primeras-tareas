#include <iostream>
#include <string>
#include <algorithm> 

using namespace std;

string invertirParte(string cadena, int a, int b) {
    int longitud = cadena.length();

    
    if (a < 0) a = 0;
    if (b >= longitud) b = longitud - 1;

    
    if (a >= b || a >= longitud) {
        return cadena;
    }

    reverse(cadena.begin() + a, cadena.begin() + b + 1);

    return cadena;
}

int main() {
    string texto = "Hola Mundo";
    int a, b;

    cout << "Cadena original: " << texto << endl;
    cout << "Ingrese el indice de inicio (a): ";
    cin >> a;
    cout << "Ingrese el indice de fin (b): ";
    cin >> b;

    string resultado = invertirParte(texto, a, b);
    cout << "Resultado: " << resultado << endl;

    return 0;
}