#include <iostream>
#include <string>
using namespace std ;

void mayuscula (string cadena)
{
    int longitud = 0 ;
    string cadena_m = "";
    longitud = cadena.length();
    for (int i = 0 ; i < longitud ; i++)
    {
        cadena_m += toupper(cadena[i]);
    }
    cout << "La cadena en mayuscula es: " << cadena_m << endl ;

}
int main ()
{
    string cadena = "" ;
    cout << "Ingrese una cadena: " << endl ;
    getline(cin >> ws,cadena);
    mayuscula(cadena);
    return 0 ;
}