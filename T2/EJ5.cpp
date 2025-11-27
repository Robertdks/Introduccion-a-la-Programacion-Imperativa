#include <iostream>
using namespace std;
int main ()
{
    int num = 0;
    int sum = 0;
    int cant = 0;
    int Suma_impar = 0;
    int Suma_par = 0;
    cout << "Ingrese la cantidad de numeros a sumar: ";
    cin >> cant;
    for (int i = 0; i < cant; i++)
    {
        cout << "Ingrese el numero " ;
        cin >>  num;
        if (num > 0 & num % 2 == 0)
        {
            sum += num;
            Suma_par += num;
        }
        if (num % 2 != 0)
        {
            Suma_impar += num;
        }
    }
    cout << "La suma de los numeros es: " << sum << endl;
    cout << "La suma de los numeros pares es: " << Suma_par << endl;
    cout << "La suma de los numeros impares es: " << Suma_impar << endl;
    return 0;
}