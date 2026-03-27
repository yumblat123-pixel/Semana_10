// copie el codigo tal como esta en la hoja de exaen
// y si corre correctamente  
// me falto solo el #include <iostream>
#include <iostream>
using namespace std;

int main () {
    cout<< "Ingrese un numero entero: ";
    int num1;
    cin>> num1;
    cout<< "Ingrese otro numero entero: ";
    int num2;
    cin>> num2;
    int sum= num1 + num2;
    int resta= num1 - num2;
    int mult= num1 * num2;
    cout<< "La suma es: " << sum << endl;
    cout<< "La resta es: " << resta << endl;
    cout<< "La multiplicacion es: " << mult << endl;
    return 0; 
}