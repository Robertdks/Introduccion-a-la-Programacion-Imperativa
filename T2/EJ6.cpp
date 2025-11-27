#include <iostream>
using namespace std;

int main ()
{
    int siguiente ;
    int sum = 2;
    int a = 1,b= 1;
    int cant = 25;
    for (int i = 3; i <= cant ; i ++)
    {
        siguiente = a + b ;
        sum += siguiente ;
        a = b;
        b = siguiente ;
    }
cout << "La suma de los primeros numeros de fibonacci son: " << sum << endl;
    return 0;
}