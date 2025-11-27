#include <iostream>
using namespace std;

int main ()
{
    int monto = 0;
    int monto_total = 0;
    int dias = 7;
    for (int i = 1; i <= dias ; i++)
    {
        cout << "Ingrese el valor de las ventas del dia " << i << " '0' para finalizar el dia de venta: " << endl ;
        cin >> monto;
        while (monto < 0)//Verificar que los montos ingresados no sean negativos.
        {
            cout << "Error! el monto debe ser positivo: " << endl ;
            cin >> monto ;
        }
        while(monto != 0)//condicion de corte para finalizar el dia de venta
        {
            monto_total += monto ;
            cout << "Ingrese el valor de las ventas del dia " << i << " '0' para finalizar el dia de venta: " << endl ;
            cin >> monto;
            while (monto < 0)//Verificar que los montos ingresados no sean negativos.
            {
            cout << "Error! el monto debe ser positivo: " << endl ;
            cin >> monto ;
            }
        }
        cout << "Dia de venta finalizada con exito!"<<endl;
    }
    cout << "La suma total de las ventas es: $"<< monto_total << endl;
    return 0 ;
}
