#include <iostream>
using namespace std ;

void cargar_array(int arreglo [], int longitud)
{
    for (int i = 0; i < longitud; i++)
    {
        cout << "Ingrese el numero que va ocupar la posicion "<< i << " " << endl ;
        cin >> arreglo[i] ;
    }
}
int suma_psoicion(int arreglo[], int longitud)
{
    int suma = 0 ;
    for(int i = 0 ; i < longitud ; i++)
    {
        if (i % 2 != 0)
        {
            suma += arreglo[i];
        }
    }
    return suma ;
}
int main()
{
    int d_fisico = 0 ;
    cout << "Ingrese la cantidad de numeros a procesar: " << endl ;
    cin >> d_fisico ;
    int numeros[d_fisico] = {0};
    cargar_array(numeros,d_fisico);
    cout << "La suma de los numeros en posicion impar del arreglo es: " << suma_psoicion(numeros,d_fisico);
}