#include <iostream>
using namespace std;

void suma ()
{
    int cantidad = 0;
    int suma = 0;
    int numero = 0;
    cout << "Ingrese la cantidad de numeros a sumar: ";
    cin >> cantidad;
    for (int i = 0 ; i < cantidad; i++)
    {
        cout << "Ingrese el " << i + 1 << " numero: ";
        cin >> numero ;
        suma = suma + numero ;
    } 
    cout << "La suma de los numeros es: " << suma << endl;
}
void resta ()
{
    int resta = 0;
    int numero1 = 0;
    int numero2 = 0;
    cout << "Ingrese el primer numero: ";
    cin >> numero1;
    cout << "Ingrese el segundo numero: ";
    cin >> numero2;
    resta = numero1 - numero2;
    cout << "La resta de los numeros es: " << resta << endl;
}
void multiplicacion ()
{
    int producto = 0;
    int numero1 = 0;
    int numero2 = 0;
    cout << "Ingrese el primer numero: ";
    cin >> numero1;
    cout << "Ingrese el segundo numero: ";
    cin >> numero2;
    producto = numero1 * numero2;
    cout << "El producto de los numeros es: " << producto << endl;
}
void division ()
{
    double division = 0;
    double numero1 = 0;
    double numero2 = 0;
    cout << "Ingrese el primer numero: ";
    cin >> numero1;
    cout << "Ingrese el segundo numero: ";
    cin >> numero2;
    division = numero1 / numero2;
    cout << "La division de los numeros es: " << division << endl;
}
int main ()
{
    char opcion;
    do 
    {
        cout << "----------Bienvenido al menu de opciones------------" << endl;
        cout << " 'A'. Realizar suma" << endl;
        cout << " 'B' Realizar resta" << endl;
        cout << " 'C' Realizar multiplicacion" << endl;
        cout << " 'D' Realizar division" << endl;
        cout << " 'E' Salir" << endl;
        cin >> opcion ;
        switch (opcion)
        {
            case 'A' :
                suma();
                break;
            case 'B':
                resta();
                break;
            case 'C':
                multiplicacion();
                break;
            case 'D':
                division();
                break;
            case 'E':
                cout << "Gracias por usar el programa" << endl;
                break;
            default:
                cout << "Opcion no valida" << endl;
                break;
        }
    }
    while (opcion != 'E' );
    return 0;
}