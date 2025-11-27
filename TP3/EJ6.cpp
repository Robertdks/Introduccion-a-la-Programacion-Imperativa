#include <iostream>
using namespace std;

void num_max(int num [], int longitud)
{
    int mayor = 0;
    mayor = num [0] ;
    for (int i = 1 ; i < longitud ; i++)
    {
        if (num[i] > mayor)
        {
            mayor = num[i];
        }
    }
    cout << mayor << endl;
}
int main()
{
    int num [5]={0};
    int longitud = 5;
    for (int i = 0 ; i < longitud ; i++)
    {
        cout << "Ingrese el numero " << i + 1 <<" :" ;
        cin >> num[i];
        while(num [i]< 0)
        {
            cout << "!Error el numero debe ser positivo."<< endl ;
            cout << "Ingrese el numero " << i + 1 <<" :" ;
            cin >> num[i];
        }
    }
    num_max (num, longitud);
    for (int i = 0 ; i< longitud ; i ++)
    {
        cout << num [i] << " " ;
    }
    return 0 ;
}