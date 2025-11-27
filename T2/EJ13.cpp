#include <iostream>
#include <string>
using namespace std;

int main  ()
{
    string texto ;
    char vocal ;
    string vocales = "AEIOU";
    int longitud = 0;
    char temp;
    cout << "Ingrese el texto: " << endl;
    getline(cin>>ws,texto);
    longitud = texto.length();
    for(int j = 0; j < 5 ; j++)
    {
        vocal= vocales[j];
        for(int i = 0; i < longitud; i++)
        {
            temp = toupper (texto [i]);
            if (vocal == temp)
            {
                vocal = tolower(vocal);
                cout <<vocal<<" ";
                i=longitud;
            }
        }
    }
    return 0;
}