#include <iostream>
#include <string>
using namespace std;

int main()
{
    int temp = 0 ;
    int  temp1 = 0;
    string nombre ;
    string nombre1 ;
    string nombre_mas_largo ;
    cout << "Ingrese el primer nombre: "<< endl ;
    getline(cin >> ws,nombre) ;
    cout << "Ingrese el segundo nombre: "<< endl ;
    getline(cin >> ws, nombre1);
    temp = nombre.length();
    temp1 = nombre1.length();
    if (temp < temp1)
    {
        cout << "El nombre mas largo es: " << nombre1 << endl ;
    }
    else 
    {
        cout << "El nombre mas largo es: "<< nombre << endl ; 
    }

    return 0;
}

