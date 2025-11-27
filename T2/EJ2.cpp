#include <iostream>
#include <string>
using namespace std;

int main ()
{
    string dia ;
    int cantidad = 0 ;

    cout << "Gracias por visitar la tienda" << endl;
    cout << "Introduce el dia de la semana:";
    cin >> dia;
    cout << "Introduce la cantidad de productos que comraste:";
    cin >> cantidad;
    if (dia == "lunes")
    {
        if (cantidad > 3)
        {
            cout << "Cumple las condiciones para el descuento" << endl;

        }
        else
        {
            cout << "No cumple las condiciones para el descuento" << endl;
        }
    }
    else
    {
        cout << "No cumple las condiciones para el descuento" << endl;
    }
    return 0;
}