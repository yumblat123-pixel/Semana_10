#include <iostream>
using namespace std;
int main() {
    int numero;
    int numero2;
    int numero3;
    cout << "Ingrese el primer numero: ";
    cin >> numero;
    cout << "Ingrese el segundo numero: ";
    cin >> numero2;
    cout << "Ingrese el tercer numero: ";
    cin >> numero3;
    float promedio = (numero + numero2 + numero3) / 3;
    cout << "El promedio es: " << promedio << endl;
    return 0;
}