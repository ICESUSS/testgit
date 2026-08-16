#include <iostream>
using namespace std;

int main (){
    float F, C;
    cout << "enter F :";
    cin>> F;
    C = 5.0/9.0 * (F - 32);
    cout << "F converted to C = " << C << endl;
    cout << "C converted to F = " << (9.0/5.0 * C + 32) << endl;
    

    return 0;
}