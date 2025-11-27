#include <iostream>
using namespace std ;
float promedio_numeros(int num[], int d_log)
{
    int suma= 0 ;
    float promedio = 0;
    for (int i = 0; i < d_log; i++)
    {
        suma += num[i];
    }
    promedio = suma / d_log;
    return promedio ;
}
void cargar_arreglo(int di_fisi)
{
    int numeros [di_fisi]= {};
    int d_logico = 0 ;
    for (int i = 0; i < di_fisi; i++)
    {
        cout << "Ingrese un numero: " ;
        cin >> numeros[i];
        d_logico++ ;
    }
    cout << promedio_numeros (numeros , d_logico);

}
int main ()
{
    int di_fisi = 0 ;
    cout << "Ingrese la catidad de numeros que desea ingresar: " << endl ;
    cin >> di_fisi ;
    cargar_arreglo(di_fisi) ;
    return 0 ;
}