#include <iostream>
#include <string>
using namespace std;

int main ()
{
    int numero  = 0;
    int longitud = 0;
    int cantidad_5 = 0;
    string texto ;
    while (numero != -1)
    {
        cout << "Ingrese un numero entero positivo y -1 para finalizar: " <<endl;
        cin >> numero ;
        texto = to_string(numero);
        if (numero > 0)
        {
            longitud = texto.length();
        }
        for (int i = 0; i < longitud ; i++)
        {
            if (texto[i] == '5')
            {
                cantidad_5 ++;
            }
        }
        cout << "La cantidad de digitos del numero ingresado es: "<< longitud << endl;
        cout << "La cantidad del numero 5 en el numero es: "<< cantidad_5 <<endl;
    }
}