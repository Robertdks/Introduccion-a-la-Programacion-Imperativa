#include<iostream>
using namespace std ;

int suma_posicion(int arreglo [] , int d_fisica) //Suma de los elementos en posiciones par
{
    int suma = 0 ;
    for (int i =0 ; i < d_fisica ; i++)
    {
        if( i % 2 == 0)
        {
            suma += arreglo[i];
        }
    }
    return suma ;
}
float promedio (int suma,  int cantidad)
{
    float promedio = 0;
    promedio = suma / cantidad ;
    return promedio ;
}
void cargar_array(int arreglo[],int d_fisica)
{
    for (int i = 0 ; i < d_fisica ; i++)
    {
        cout << "Ingrese el elemento que va ocupar la posicion " << i << " del arreglo. " << endl ;
        cin >> arreglo [i] ;
    }
}
int main ()
{
    int d_fisica = 0;
    int suma = 0 ;
    
    cout << "Ingrese la cantidad de numeros a procesar: " << endl ;
    cin >> d_fisica ;
    int numeros [d_fisica] = {} ;
    cargar_array(numeros , d_fisica) ;
    suma = suma_posicion(numeros, d_fisica);
    cout << "El promedio de los numeros en posiciones pares del arreglo es: " << promedio(suma ,d_fisica) ;
    return 0 ;

}