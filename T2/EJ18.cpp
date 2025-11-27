#include <iostream>
#include <string>
using namespace std;

int main ()
{
    string tex ;
    string tex_inv ;
    int longitud = 0;
    cout << "ingrese un texto: " <<endl ;
    getline(cin>>ws,tex);
    longitud = tex.length();
    for (int i = longitud -1 ;i >= 0 ; i--)
    {
        tex_inv += tex[i];
    }
    cout << tex_inv << endl ;
}