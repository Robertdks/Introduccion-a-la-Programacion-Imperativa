#include <iostream>
using namespace std;

void promedio_edades (int edades[])
{
    int promedio = 0 ;
    int suma = 0;
    for (int i = 0; i < 3 ; i++)
    {
        suma += edades [i];
        promedio = suma / 3 ;
    }
    cout <<  "El promedio de edades es: " << promedio << endl ;
}
int main()
{
    int edades [3] = {};
    for (int i = 0 ; i < 3 ; i++)
    {
        cout << "Ingrese la edad numero " << i + 1 << endl;
        cin >> edades [i] ;
    }
    promedio_edades (edades);
    return 0 ;
}