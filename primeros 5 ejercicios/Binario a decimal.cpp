#include <iostream>
#include <string>

using namespace std;

int main() {
    string binario;
    long long decimal = 0;

    cout << "Introduce un numero binario: ";
    cin >> binario;

    for (char digito : binario) {
        
        if (digito == '1') {
            decimal = decimal * 2 + 1;
        }
        else if (digito == '0') {
            decimal = decimal * 2;
        }
        else {
            cout << "Error: El numero ingresado no es binario." << endl;
            return 0;
        }
    }

    cout << "El decimal es: " << decimal << endl;
    return 0;
}