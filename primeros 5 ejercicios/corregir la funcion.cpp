#include <iostream>
using namespace std;	

int addfive(int num) {
	return num + 5;
}
int main() {

	int num;

	cout << "ingresa un numero: ";
	cin >> num;
	cout << "el resultado es: " << addfive(num) << endl;

	return 0;	

}
	