// copie el codigo tal como esta en la hoja de examen
// y si corre correctamente  
// me falto solo el #include <iostream>

#include <iostream>

using namespace std;

int main (){
  cout<< "Ingrese un numero: "<<endl;
int num;
   cin >> num;
 for (int i = 1; i <= num; i++){
    int cuadrado = i * i;
  cout<< i << "->" << cuadrado << endl;
}
 return 0;   
}