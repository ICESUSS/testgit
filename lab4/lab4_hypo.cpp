#include <iostream>
#include <cmath>
using namespace std;
int main(){
    float a,b,ans;
    int number;
    cout << "Enter the lengths of two sides adjacent to the right angle\n" << endl;
    cout << "(a b) : " ;
        cin >> a >> b;
        ans = pow(2,a)+pow(2, b);
    cout << "Hypotenuse = "<< sqrt(ans) << endl;
    return(0);
}