#include <iostream>
#include <string>
using namespace std;

int main ()
{
    string mensaje1 = "" ;
    string mensaje = "";
    int longitud = 0;
    int alerta = 0, bienvenida = 0, consulta = 0, otro = 0;
    for (int i = 1 ; i <= 5 ; i++)
    {
        cout << "ingrese el mensaje numero " << i <<" :" << endl;
        getline(cin >> ws,mensaje);
        longitud = mensaje.length();
        for (int j = 0 ; j < longitud ; j++)
        {
            mensaje1 += toupper(mensaje[j]);
        }
        if (mensaje1.find("SALIR") != string :: npos)
        {
            break;
        }
        if(mensaje1.find("CANCELAR") != string :: npos)
        {
            continue ;
        }
        cout << "valor de 0 " << mensaje[0] <<" :" << endl;
        switch (toupper(mensaje[0]))
        {
        case 'A':
            alerta++;
            break;
        case 'B':
            bienvenida++;
            break;
        case 'C':
            consulta++;
            break;
        default:
            otro++;
            break;
        }
    }
    cout << "La cantidad de alertas fueron: " << alerta <<endl;
    cout << "La cantidad de bienvenidas fueron: " << bienvenida <<endl;
    cout << "La cantidad de consultas fueron: " << consulta <<endl;
    cout << "La cantidad de otras consultas fueron: " << otro <<endl;
return 0;
}