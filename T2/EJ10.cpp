#include <iostream>
#include <string>
using namespace std;

int main ()
{
    char opcion ;
    char temp ;
    do
    {
        cout << "Ingrese un caracter 'N' o 'S' para finalizar el programa: " << endl ;
        cin >> opcion ;
        temp = toupper (opcion) ; 
    } 
    while (temp != 'S' and temp != 'N');
    if ( temp == 'S')
    {
        cout << "Usted eligio Si." << endl ;
    }
    else 
    {
        cout << "Usted elegio NO." << endl ;
    }
    return 0;
}