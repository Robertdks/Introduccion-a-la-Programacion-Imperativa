#include <iostream>
using namespace std;

int main ()
{
    int num = 0;
    int cantidad = 0;
    int promedio = 0;
    int suma = 0;
    cout << "Introduci el " << cantidad << " numero: " <<endl;
    cin >> num ;
    while (num != 0)
    {
        cantidad ++;
        suma += num;
        cout << "Introduci el " << cantidad + 1 << " numero: " <<endl;
        cin >> num ;
    }
    promedio = suma / cantidad;
    cout << "El promedio de los numeros ingresados es: " << promedio << endl ; 
    cout << "Cantidad de numeros ingresados: "<< cantidad << endl;   
}