#include <iostream>
#include <string>
using namespace std;

void aplicar_descuento (double precio, string producto)
{
    double total = 0;
    double descuento = 0;
    cout << "Descuento del 15%" << endl;
    descuento = precio * 0.15;
    total = precio - descuento;
    cout << "Lista de productos : " << endl;
    cout << producto <<  " ---- $" << precio << endl; 
    cout << "Descuento aplicado: " << descuento << endl;
    cout << "Total a pagar: " << total << endl;
    cout << "Venta realizada con exito!" << endl;
}
void venta_sin_descuento (double precio, string producto)
{
    cout << "No se aplico ningun descuento" << endl;
    cout << "Lista de productos: " << endl;
    cout << producto << " ---- $" << precio << endl;
    cout << "El total a pagar es: " << precio << endl;
    cout << "Venta realizada con exito!" << endl;
}

int main ()
{
    string mes ;
    string producto ;
    double precio = 0;
    cout << "-----Bienvenido al sistema de ventas-----" << endl;
    cout << "Ingrese el mes actual: ";
    cin >> mes;
    while (mes != "enero" && mes != "febrero" && mes != "marzo" && mes != "abril" && mes != "mayo" && mes != "junio" && mes != "julio" && mes != "agosto" && mes != "septiembre" && mes != "octubre" && mes != "noviembre" && mes != "diciembre") //verificacion de que el mes ingresado sea valido
    {
        cout << "El mes ingresado no es valido" << endl; // Impresion de mensaje de error
        cout << "Ingrese el mes actual: "; //Solicitud de mes actual
        cin >> mes;
    }
    cin.ignore();
    cout << "Ingrese el nombre del producto: ";
    getline (cin, producto);
    cout << "Ingrese el precio del producto: ";
    cin >> precio;
    if (mes == "abril")
    {
        aplicar_descuento (precio, producto);
    }
    else
    {
        venta_sin_descuento (precio, producto);
    }
    return 0;

}