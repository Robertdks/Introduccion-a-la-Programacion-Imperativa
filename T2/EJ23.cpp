#include <iostream>
#include <string>

using namespace std;

int main ()
{
    string texto;
    int longitud ;
    char temp;
    cout << "Ingrese un texto: "<< endl;
    getline(cin>>ws,texto);
    longitud = texto.length();
    for (int i = 0; i < longitud ; i++)
    {
        temp = texto[i];
        temp = toupper(temp);
        if (temp == 'A')
        {
            texto [i] = 'b';
        }
    }
    cout << "El nuevo texto es: "<< texto << endl;
}