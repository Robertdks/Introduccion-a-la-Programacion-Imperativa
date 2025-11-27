#include <iostream>
#include <string>
using namespace std;

void mostrar_suma_digitos(int num)
{
    int suma = 0;
    while (num != 0)
    {
        suma += num % 10;
        num /= 10;
    }
    cout << suma << endl ;
}
int  main ()
{
    int num = 0;
    cout << "Ingrese un numero entero: "<<endl;
    cin >> num ;
    mostrar_suma_digitos (num);
    return 0;
}
