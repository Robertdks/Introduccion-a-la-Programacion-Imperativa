#include <iostream>
#include <string>
using namespace std;

void invertir_numero ()
{
    string num_texto = "" ;
    string invertido = "";
    int num = 0;
    int longitud = 0 ;
    cout << "Ingrese el numero que desea invertir: ";
    cin >> num ;
    num_texto = to_string(num);
    longitud = num_texto.length();
    for(int i = longitud -1 ; i >= 0 ; i--)
    {
        invertido += num_texto[i] ;
    }
    cout << "El numero invertido es: " << invertido << endl ; ;
}
void sumatoria_digitos()
{
    int num = 0;
    int longitud;
    int suma = 0;
    int resto = 0;
    string texto ;
    cout << "Ingrese el numero que desee sumar sus digitos: "<< endl ;
    cin >> num ;
    texto = to_string(num);
    longitud = texto.length();
    for(int i = 0; i < longitud ; i++)
    {
        resto = num % 10;
        suma += resto;
        num = num / 10;
    }
    cout <<"La suma de los digitos del numero son: "<< suma << endl;
}
void Es_multiplo()
{
    int num1 = 0;
    int num2 = 0;
    cout << "Ingrese el primer numero: "<< endl ;
    cin >> num1 ;
    cout << "Ingrese el segundo numero: " << endl;
    cin >> num2 ;
    if (num1 % num2 == 0)
    {
        cout << "El numero " << num1 << "   y " <<num2 <<" son multiplos." <<endl;
    }
    else
    {
        cout << "El numero " << num1 << "   y " <<num2 <<" no son multiplos." <<endl;
    }
}
int  main ()
{
    char caracter ;
    do
    {
        cout << "  Bienvenido al programa  " << endl ;
        cout << " 'A' Invertir un numero " << endl;
        cout << " 'B' Sumatoria de digitos de un numero  " << endl ;
        cout << " 'C' Verificar si son multiplos " << endl; 
        cout << "  Ingrese una opocion: " ;
        cin >> caracter ;
        caracter = toupper (caracter);
        switch (caracter)
        {
        case 'A':
            invertir_numero();
            break;
        case 'B':
            sumatoria_digitos();
            break;
        case 'C':
            Es_multiplo();
            break;
        case 'D':
            cout << "Que tenga lindo dia! "<< endl;
            break;
        default:
            cout << "Error! Ingrese una de las opciones. " << endl;
            break;
        }
    } while (caracter != 'D');
    
    return 0;
}