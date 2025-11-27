#include <iostream>
#include <string>
using namespace std;

int main()
{   
    char opcion ;
    string usuario = "";
    float distancia = 0;
    int tiempo = 0;
    float ritmo = 0;
    while(opcion != 'n')
    {
        cout << "Ingrese su nombre completo: "<<endl;
        getline(cin >> ws,usuario);
        cout <<"Ingrese la duracion del entrenamiento (en minutos): "<<endl;
        cin >> tiempo;
        while(tiempo < 0)
        {
            cout << "Error! el tiempo no puede ser negativo."<<endl;
            cout << "Por favor ingrese de nuevo el valor: " << endl;
            cin >> tiempo;
        }
        cout << "Ingrese la distancia recorrida (en Kilometros): " <<endl;
        cin >> distancia;
        while(distancia < 0)
        {
            cout << "Error! la distancia no puede ser negativo."<<endl;
            cout << "Por favor ingrese de nuevo el valor: "<<endl;
            cin >> distancia;
        }
        ritmo = tiempo/distancia;
        cout << "Tu ritmo promedio es: "<< ritmo << "mi/km." << endl;
        if(ritmo < 6)
        {
            cout << "Exelente ritmo!." << endl;
        }
        if (ritmo > 7)
        {
            cout << "podes mejorar no te rindas!." << endl;
        }
        if( ritmo >= 6 || ritmo <= 7)
        {
            cout << "Buen trabajo sigue asi!" << endl;
        }
        cout << "Desea registrar otro usuario? S/N: "<<endl;
        cin >> opcion ;
        opcion = tolower(opcion);
    }
            return 0;
    }
