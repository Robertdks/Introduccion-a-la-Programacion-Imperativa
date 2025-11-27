#include <iostream>
using namespace std;

int main ()
{
    int numero = 0; //Declaracion de la variable numero
    cout << "Ingrese un numero "; //Solicitud de un numero
    cin >> numero;
    if (numero / 2 == 0) //Condicion para saber si el numero es par o impar
    {
        cout << "El numero es par" << endl; //Impresion si el numero es par
    }
    else
    {
        cout << "El numero es impar" << endl; //Impresion si el numero es impar
    }
    return 0;
}