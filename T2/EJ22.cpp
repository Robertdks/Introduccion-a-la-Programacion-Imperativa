#include <iostream>
#include <string>

using namespace std;

int main ()
{
    string palabra1 ;
    string palabra2 ;
    int long_palabra1 = 0;
    int long_palabra2 = 0;
    cout << "Ingrese la primera palabra: "<<endl;
    getline(cin >> ws,palabra1);
    cout << "Ingrese la segunda palabra: "<<endl;
    getline(cin>>ws,palabra2);
    long_palabra1 = palabra1.length();
    long_palabra2 = palabra2.length();
    if (long_palabra1 == long_palabra2)
    {
        cout << "Las palabras ingresadas tienen la misma longitud"<<endl;
    }
    else 
    {
        cout << "Las palabras ingresadas no tienen la misma longitud"<<endl;
    }
    return 0 ;
}