#include <iostream> 
#include <string>
using namespace std; 

void cantidad_vocales(string cadena)
{
    char vocal ;
    char vocales [5]={'a','e','i','o','u'};
    int longitud = 0;
    int cantidad = 0 ;
    longitud = cadena.length();
    for (int i = 0; i < 5; i++)
    {
        vocal = vocales [i] ;
        for (int j = 0; j < longitud ; j++)
        {
            char caracter ;
            caracter = tolower (cadena[j]);
            if(vocal == caracter)
            {
                cantidad ++ ;
            }
        }
    }
    cout << "La cantidad de vocales en la cadena es de: "<< cantidad << endl ;
}
int main ()
{
    string cadena ;
    cout << "Ingrese una cadena de texto: "<< endl; 
    getline(cin >> ws, cadena);
    cantidad_vocales(cadena);
    return 0;
}