#include <iostream>
using namespace std;
int main ()
{
    int num = 0;
    cout << "Ingrese un numero entero: " << endl;
    cin >> num;
    for (int i = 0; i <=10; i++)
    {
            cout << i << " x " << num << " = " << i * num << endl;
    }
}