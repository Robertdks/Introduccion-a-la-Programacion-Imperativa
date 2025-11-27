#include <iostream>
using namespace std;

int main ()
{
    int num = 0;
    cout << "Enter a number: " ;
    cin >> num ;
    if (num % 2 == 0)
    {
        for (int i = 2; i <= num ; i++)
        {
            cout << " " << num + i++ << endl;
        }
    }
    else 
    {
        for (int i = 1; i <= num ; i++)
        {
            cout << " " << num + i << endl;
        }
    }
    return 0 ;
}