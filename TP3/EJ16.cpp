#include <iostream>
using namespace std;

void cargar_array(int arreglo [], int longitud)
{
    for (int i = 0; i < longitud; i++)
    {
        cout << "Ingrese el numero que va ocupar la posicion "<< i + 1 << " " << endl ;
        cin >> arreglo[i] ;
    }
}
int sumar_pares (int arreglo[] , int longitud)
{
    int suma = 0;
    for (int i = 0; i < longitud; i++)
    {
        if (arreglo[i] % 2 == 0)
        {
            suma += arreglo[i];
        }
    }
    return suma ;
}
int main()
{   int  d_fisico = 0;
    cout << "ingrese la cantidad de numeros a prosesar: "<< endl ;
    cin >> d_fisico ;
    int arreglo [d_fisico] = {};
    cargar_array(arreglo,d_fisico);
    cout <<"La suma de los numeros pares es: " <<sumar_pares(arreglo,d_fisico) <<". " << endl ;
    return 0 ;
}