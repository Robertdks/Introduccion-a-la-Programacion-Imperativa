#include <iostream>
#include <string>
using namespace std ;

void invertir_texto(string cadena)
{
    string invertido = "" ;
    int longitud = 0;
    longitud = cadena.length() ;
    for(int i = longitud ; i >= 0 ; i--)
    {
        invertido += cadena[i] ;
    }
    cout << "La cadena invertida es: " << invertido << endl ;
}
int main()
{
    string cadena = "" ;
    cout << "Ingrese la cadena que desee invertir: " << endl ;
    getline (cin >> ws,cadena) ;
    invertir_texto(cadena);
    return 0 ;
}
