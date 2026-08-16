#include <iostream>
using namespace std;

int m = 2;
int n = 3;

int main(){

    m = n+n;
    n = m *1.5;
    cout << "m = " << m << endl;
    cout << "n = " << n << endl;
    

    return 0;
}