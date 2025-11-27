#include <iostream>
using namespace std;

int main ()
{
    int num = 0;
    int sum = 0;
    do 
    {
        sum += num;
        cout << "Ingrese un numero entero, negativo para finalizar el programa: " << endl;
        cin >> num;
    }
    while(num > 0);
    cout << "La suma de los numeros ingresados es: "<< sum << endl;
    
    return 0;
}