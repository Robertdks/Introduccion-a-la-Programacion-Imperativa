#include <iostream>
using namespace std;

int main()
{
    int cantidad = 0;
    int num = 0;
    int suma = 0;
    cout << "Ingrese la cantidad de numeros que desea ingresar: " ;
    cin >> cantidad ;   
    for (int i = 0; i < cantidad ; i ++ )
    {
        cout << "Ingrese el " << i + 1 << " numero: " ;
        cin >> num ;
        suma += num ;
    }
    cout << "La suma de los numeros es: " << suma << endl;   
return 0;
}