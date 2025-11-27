#include <iostream>
using namespace std ;

void ordenar_arreglo(int arreglo[] , int d_fisica) //Ordenamiento burbuja
{
    int temp = 0;
    for (int i = 0; i < d_fisica; i++)
    {
        for (int j = 0; j <= d_fisica ; j++)
        {
            if (arreglo[j] > arreglo[j + 1])
            {
                temp = arreglo[j + 1];
                arreglo[j + 1] = arreglo[j];
                arreglo[j] = temp ;
            }
        }
        
    }
    
}
void cargar_arreglo(int arreglo[] , int d_fisica)
{
    for (int i = 0 ; i < d_fisica ; i++)
    {
        cout << "Ingrese el primer elemento del array: " << endl ;
        cin >> arreglo[i];
    }
}
void imprimir_arreglo(int arreglo[], int d_fisico)
{
    for (int i = 0; i < d_fisico ; i++)
    {
        cout << " "<<arreglo [i] ;
    }
}
int main ()3
{
    int d_fisico = 0;
    cout  << "Ingrese la cantidad de numeros a procesar: "; 
    cin >> d_fisico ;
    int numeros[d_fisico] = {} ;
    cargar_arreglo(numeros,d_fisico);
    ordenar_arreglo(numeros,d_fisico);
    imprimir_arreglo(numeros,d_fisico);
    return 0 ;
}