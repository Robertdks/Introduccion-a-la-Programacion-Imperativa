#include <iostream>
using namespace std;

int main() {
    int num1 = 0;
    int num2 = 0;
    int num3 = 0;
    cout << "Ingrese el primer numero: ";
    cin >> num1;
    cout << "Ingrese el segundo numero: ";
    cin >> num2;
    cout << "Ingrese el tercer numero: ";
    cin >> num3;
    if (num1 > num2 && num1 > num3)
    {
        cout << "El primer numero ingresado es el mayor: " << num1 << endl;
    }
    else 
    {
        if (num2 > num1 && num2 > num3)
        {
            cout << "El segundo numero ingresado es el mayor: " << num2 << endl;
        }
        else
        {
            cout << "El tercer numero ingresado es el mayor: " << num3 << endl;
        }
    }
    return 0;
}