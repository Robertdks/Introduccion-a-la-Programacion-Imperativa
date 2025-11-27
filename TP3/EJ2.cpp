#include <iostream>
#include <string>
using namespace std;
int suma_digitos(int num)
{
    int suma = 0;
    while (num != 0)
    {
        suma += num % 10;
        num /= 10;
    }
    return suma;   
}
int main()
{
    int num = 0;
    cout << "Introduci un numero: " << endl ;
    cin >> num;
    cout << suma_digitos(num);
    return 0;
}
