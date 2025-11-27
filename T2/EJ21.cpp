#include <iostream>
#include <string>
using namespace std;

int main ()
{
    string palabra ;
    int cantidad = 0;
    int longitud = 0;
    char temp ;
    cout << "Introduce una palabra: "<< endl;
    getline(cin>>ws,palabra) ;
    longitud = palabra.length();
    for(int i = 0; i < longitud; i++)
    {
        temp = palabra [i];
        temp = toupper (temp);
        if (temp == 'A')
        {
            cantidad++ ;
        }
    }
    cout << "La cantidad de letras 'a' en la palabra es: "<< cantidad << endl;
}
