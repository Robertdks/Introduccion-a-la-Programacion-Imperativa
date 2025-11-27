#include <iostream>
using namespace std;

int main ()
{
    int grados = 0;
    double Fahrenheit = 0;
    cout << "Introduce los grados Celsius: "; //Solicitud de los grados Celsius
    cin >> grados;
    Fahrenheit = (grados * 9/5) + 32;  //Formula para convertir de Celsius a Fahrenheit
    cout << "La temperatura en Fahrenheit es: " << Fahrenheit << endl;//Impresion de la temperatura en Fahrenheit
    return 0;
}