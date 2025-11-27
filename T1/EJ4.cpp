#include <iostream>
using namespace std;
int main ()
{
    int numero = 0;
    cout << "Introduce un numero: "; //Solicitud de un numero
    cin >> numero;
    if (numero < 10)
    {
        cout << "El numero es menor a 10" << endl;
    }
    else
    {
        cout << "El numero es mayor o igual a 10" << endl ;
    }
    return 0;
}