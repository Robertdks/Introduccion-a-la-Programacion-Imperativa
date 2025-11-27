#include <iostream>
#include <string>
using namespace std;

int main ()
{
    string texto ;
    char mayuscula;
    char temp ;
    int longitud ;
    string texto_mayuscula;
    cout << "Ingrese un texto: " << endl ;
    getline(cin >> ws,texto);
    longitud = texto.length();
    for (int i = 0; i < longitud ; i ++)
    {
        temp = texto[i] ;
        mayuscula = toupper (temp);
        texto_mayuscula += mayuscula ;
    }
    mayuscula = tolower (mayuscula);
    cout << "El texto es mayuscula es: " << texto_mayuscula << endl;
    cout << "La canridad de letras es: " <<longitud <<endl;
    cout << "La ultima letra es: " <<mayuscula <<endl;
    return 0;
}