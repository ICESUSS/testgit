#include <iostream>
using namespace std;

int main(){
    int number;
    while(true){
        cout << "Input Number :";
        cin >> number;
        if(number == 0)break;
        cout << "You entered" << number << endl;

    }
    cout << "End Program"<< endl;
    return(0);
}