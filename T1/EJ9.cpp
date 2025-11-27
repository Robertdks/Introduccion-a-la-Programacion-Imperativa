#include <iostream>
using namespace std;
int main ()
{
    int num1 = 0;
    int num2 = 0;
    int num3 = 0;
    int producto = 0;
    int suma = 0;
    cout << "Ingrese el primer numero: ";
    cin >> num1;
    cout << "Ingrese el segundo numero: ";
    cin >> num2;
    cout << "Ingrese el tercer numero: ";
    cin >> num3;
    if (num1 < 0)
    {
        producto = num1 * num2 * num3;
        cout << "El producto de los numeros es: " << producto << endl;
    }
    else 
    {
        suma = num1 + num2 + num3;
        cout << "La suma de los numeros es: " << suma << endl;
    }
    return 0;
}