#include <iostream>
#include <string>
using namespace std ;
int sumatoria_digitos(int num)
{
    int suma = 0;
    while (num != 0)
    {
        suma += num % 10;
        num /= 10;
    }
    return suma;   
}
int num_par (int num)
{
    if (num % 2 == 0)
    {
        return 0;
    }
    else 
    {
        return 1 ;
    } 
}
int main ()
{
    int num = 0 ;
    int num1 = 0;
    int num2 = 0;
    int cantidad_impar = 0;
    do
    {
        cout << "Ingrese un numero: "<< endl ;
        cin >> num ;
        num2 = num_par(num);
        if (num2 == 1)
        {
            cantidad_impar ++ ;
        }
        num1 = sumatoria_digitos(num) ;
    } while (num1 > 10 and num1 < 50);
    cout << "La cantidad de numeros impares ingresados es: "<< cantidad_impar << endl ;
}