#include <iostream>
using namespace std;

int es_par(int num) // La funcion que determina si el numero es par o impar.
{
    if (num % 2 == 0) //Si el numero es par retorna el 1.
    {
        cout << "1" << endl; 
    }
    else  //En caso contrario retorna el numero 0.
    {
        cout << "0" << endl;
    }
    return 0;
}
int main()
{
    int num = 0;
    cout << "Ingrese un numero: " << endl;
    cin >> num ;
    es_par(num); //llamada de la funcion.
    return 0;
}