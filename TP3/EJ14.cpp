#include <iostream>
using namespace std ;
float dinero_total = 1000.00 ;
void ingresar_dinero ()
{
    float dinero = 0 ;
    cout << "\n[ INGRESAR DINERO ]\n";
    cout << "Ingrese el monto que desea ingresar: ";
    cin >> dinero ;
    while (dinero < 0)
    {
        cout << "Error! ingrese un monto valido" << endl ;
        cin >> dinero ;
        cin.clear();
    }
    dinero_total += dinero ;
    cout << "Operacion realizado con exito! ";
    cout << "usted ingreso $ " << dinero << " a su cuenta" << endl ;
    cout << "Saldo actual: $"<< dinero_total << " " << endl ;
}
void retirar_dinero()
{
    float dinero = 0;
    cout << "\n[ RETIRAR DINERO ]\n";
    cout << "Ingrese el monto que desea retirar: ";
    cin >> dinero ;
    cin.clear();
    while (dinero < 0 )
    {
        cout << "Error ingrese un monto valido." << endl ;
        cin >> dinero ;
    }
    while (dinero > dinero_total)
    {
        cout << "Error usted no tiene fondos suficientes. "<< endl ;
        cout << "Saldo actual: $"<< dinero_total << " " << endl ;
        cout << "Ingrese un monto valido" << endl ;
        cin >> dinero ;
    }
    dinero_total -= dinero ;
    cout << "operacion realizado con exito." << endl ;
    cout << "Detalles de operacion: "<< endl ;
    cout << "dinero retirado $ " << dinero << " ."<< endl ;
    cout << "Saldo actual: $"<< dinero_total << " " << endl ;
}
void mostrar_menu () 
{

        char opcion ;
    do
    {
        cout << "\n----------------------------------\n";
        cout << "Bienvenido al cajero automatico Red Link\n";
        cout << "Seleccione una opcion:\n";
        cout << "  A - Ingresar dinero\n";
        cout << "  B - Retirar dinero\n";
        cout << "  C - Ver dinero disponible\n";
        cout << "  D - Salir\n";
        cout << "Opcion: ";
        cin >> opcion ;
        opcion = toupper(opcion);
        switch (opcion)
        {
        case 'A':
            ingresar_dinero();
            break;
        case 'B':
            retirar_dinero();
            break;
        case 'C':
            cout << "El dinero disponeble es: $ "<< dinero_total << endl ;
            break;
        case 'D':
            cout << "garcias, vuelva pronto" << endl ;
            break;        
        default:
            cout << "Error ingrese una opcion valida"<< endl ;
            break;
        }
    } while (opcion != 'D');
    
}
int main ()
{
    mostrar_menu();
    return 0;
}