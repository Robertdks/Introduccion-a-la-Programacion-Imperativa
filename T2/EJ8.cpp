#include <iostream>
#include <string>
using namespace std;

void Realizar_venta(float & total)
{
    int cantidad = 0;
    int precio = 0;
    string producto;
    cout << "Ingrese el nombre del producto: " ;
    cin >> producto;
    cout << "Ingrese el precio del producto: " ;
    cin >> precio;
    while (precio < 0)
    {
        cout << "Error! ingrese un precio valido: ";
        cin >> precio;
    }
    cout << "Ingrese la cantidad: ";
    cin >> cantidad;
    while (cantidad < 0)
    {
        cout << "Error! ingrese una cantidad positiva: ";
        cin >> cantidad;
    }
    cout << "Venta realizada con existo "<< endl;
    cout << "producto "<< producto <<" precio "<< precio <<" cantidad "<<cantidad<<endl;
    total = precio * cantidad;
}
int main ()
{
    float total =  0 ;
    char opcion ;
    do
    {
        cout << "-------------Bienvenido al portal para registrar ventas------------"<< endl;
        cout << "A. Finalizar programa" << endl;
        cout << "B. Realizar venta"<< endl;
        cout << "C. Total de las ventas"<< endl;
        cout << "Ingrese una opcion: ";
        cin >> opcion;
        switch (opcion)
        {
        case 'A':
            cout << "Hasta luego, vuelva pronto.";
            break;
        case 'B':
            Realizar_venta(total);
            break;
        case 'C':
            cout << "El total de las ventas realizadas es: "<<total <<"$"<<endl;
            break;
        default:
            cout << "Seleccione una opcion valida ";
            cin >> opcion;
            break;
        }
    } while (opcion != 'A');
    
}