#include <iostream>
using namespace std;
int main() {
int cantidad;
int numero;
int mayor,menor;
cout << "Ingrese cuantos numeros desea ingresar: ";
cin >> cantidad;
cout << "Ingrese el numero 1: " << endl;
cin >> numero;
mayor=numero;
menor=numero;
for (int i = 1; i < cantidad; i++) {
    int numero2;
    cout << "Ingrese el numero " << i + 1 << ": ";
    cin >> numero2;
    if (numero2 > mayor) {
        mayor = numero2;
    }
    if (numero2 < menor) {
        menor = numero2;
    }
}
cout << "El numero mayor es: " << mayor << endl;
cout << "El numero menor es: " << menor << endl;
return 0;
}