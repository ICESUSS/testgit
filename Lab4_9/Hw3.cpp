#include <iostream>
using namespace std;

int main(){
    string message;
    int upper =0, lower =0, digits =0, special =0;
    cout << "Enter message :";
    getline(cin, message);


    for(char c : message){
        if(isupper(c)){
            upper ++;
        }else if (islower(c)){
            lower ++;
        }else if(isdigit(c)){
            digits ++;
        }else{
            special ++;
        }
    }


    cout << "Uppercase letters: " << upper << endl;
    cout << "Lowercase letters: " << lower << endl;
    cout << "Digits: " << digits << endl;
    cout << "Special characters: " << special << endl;

    return 0;
}