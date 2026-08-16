#include <iostream>
using namespace std;

int main(){
     int n;
     char c;
    cout << "Input number line :";
    cin >> n;
    cout << "Input charater :";
    cin >> c;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            cout << c;
        }
        cout << endl;
    }
    return 0;
}
