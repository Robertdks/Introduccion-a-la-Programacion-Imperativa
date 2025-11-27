#include <iostream>
#include <string>
using namespace std;

int main ()
{
    int num = 0;
    char caracter  = '';
    string tex = "" ;
    cout << "Ingrese un caracter: ";
    cin >> caracter;
    cout << "Ingrese un numero entero: ";
    cin >> num;
    for (int i = 0; i < num ; i++)
    {
        tex += caracter ;
        cout << tex << endl;
    }
    return 0;
}