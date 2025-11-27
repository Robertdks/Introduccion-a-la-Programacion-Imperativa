#include <iostream>
using namespace std;
int main ()
{
    int edad = 0;
    int cantidad = 0;
    int num = 1; 
    int total = 0;
    int promedio = 0; 
    cout << "Introduce la cantidad de estudiantes: ";//Solicitud de la cantidad de estudiantes
    cin >> cantidad ;
    while (cantidad <= 0) //Validacion de la cantidad de estudiantes
    {
        cout << "La cantidad de estudiantes debe ser mayor a 0" << endl;
        cout << "Introduce la cantidad de estudiantes: ";
        cin >> cantidad ;
    }
    for (int i = 0; i < cantidad; i++)  //Ciclo para ingresar las edades de los estudiantes   
    {
    cout << "Ingrese la " << num << " edad: "; 
    cin  >> edad ;
    total = edad + total;
    num ++;
    }
    promedio = total / cantidad ; //Calculo del promedio de edades
    cout << "El promedio de edad de los estudiantes es: "<< promedio << endl; //Impresion del promedio de edades
    return 0;
}