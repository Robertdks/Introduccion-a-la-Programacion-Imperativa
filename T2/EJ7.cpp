#include <iostream>
using namespace std;

int main ()
{
    int N_alumno = 1;
    int nota = 0;
    int aprobados = 0;
    int desaprobados = 0;
    
    cout << "Ingrese el numero de alumno: " << endl ;
    cin >> N_alumno;
    
    while (N_alumno != 0)
    {
        cout << "Ingrese la nota del alumno "<< N_alumno << endl ;
        cin >> nota ;
        if(nota <= 4)
        {
            desaprobados++;
        }
        else
        {
            aprobados ++;
        }
        cout << "Ingrese el numero de alumno: " << endl ;
        cin >> N_alumno;
    }
    cout << "La cantidad de alumnos aprobados es de: " << aprobados << endl ;
    cout << "La cantidad de alumnos desaprobados es de: " << desaprobados << endl; 
    return 0;
}
