#include <iostream>
#include <string>
using namespace std;

int main ()
{
    string cadena ;
    string cadena1 ;
    string temp ;
    char caracter ;
    int longitud = 0 ;
    cout << "Ingrese un texto: " << endl ;
    getline(cin >> ws,cadena);
    longitud = cadena.length();
    for (int i = 0; i < longitud ; i ++)
    {
        caracter = cadena[i];
        cadena1 += caracter ;
        if (caracter == ' ')
        {
            cout << cadena1 << endl;
            cadena1 = temp;
        }
    }
    cout << cadena1 << endl;
    return 0 ;
}