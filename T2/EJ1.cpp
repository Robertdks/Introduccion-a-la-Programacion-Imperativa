#include <iostream>
using namespace std;

int main ()
{
    int num = 0;
    cout << "Introduce un numero: ";
    cin >> num;
    if (num % 2 == 0)
    {
        cout << "El numero es par" << endl;

    }
    else
    {
        cout << "El numero es impar" << endl;
    }
    return 0;
}