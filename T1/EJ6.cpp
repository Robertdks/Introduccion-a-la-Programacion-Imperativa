#include <iostream>
#include <string>
using namespace std;

int main ()
{
    string dia ;
    int cantidad = 0;
    cout << "Ingrese el dia de la semana: ";
    cin >> dia;
    while (dia != "lunes" && dia != "marter" && dia != "miercoles" && dia != "jueves" && dia != "viernes" && dia != "sabado" && dia != "domingo") //verificacion de que el dia ingresado sea valido
    {
        cout << "El dia ingresado no es valido" << endl; // Impresion de mensaje de error
        cout << "Ingrese el dia de la semana: "; //Solicitud de dia de la semana
        cin >> dia;
    }
    cout << "Ingrese la cantidad de productos vendidos: "; // solicitud de la cantidad de productos vendidos
    cin >> cantidad;
    while (cantidad <= 0) //verificacion de que la cantidad de productos vendidos sea valida
    {
        cout << "La cantidad de productos vendidos debe ser mayor a 0" << endl;
        cout << "Ingrese la cantidad de productos vendidos: ";
        cin >> cantidad;
    }
    if (dia == "lunes" && cantidad > 3) //condicion para aplicar descuento del 10%
    {
        cout << "Descuento aplicado del 10%" << endl;
        cout << "Venta realizada con exito!" << endl;
    }
    else // Impresion de mensaje de venta realizada con exito
    {
        cout << " No se aplico ningun descuento" << endl;
        cout << "Venta realizada con exito!" << endl;
    }
    return 0;

}