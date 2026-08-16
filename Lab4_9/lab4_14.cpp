#include <iostream>
using namespace std;

int main(){
    char Ch;
    int Cout =0;
    string Str;
    cout <<"Enter String : ";
    while (cin>> Ch){
        Cout++;
        Str += Ch;
    }
    cout << "\nLength of string("<< Str <<")is "<< Cout << endl;
}