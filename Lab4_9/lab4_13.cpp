#include<iostream>
using namespace std;

int main(){
    int Number ,Cout;
    bool flag = true;

    do{
        cout << "\n Input number factorial(0-20)? :";
        cin >> Number;
        if ((Number >= 0 )&&(Number<=20 )) 
        flag =false;
        else
        cout<< "Number value over limit.\n";

    }while(flag);
    if(Number >= 0){
        long Fac = 1;
        if(Number > 0){
            Cout = 1;
            while (Cout <= Number)
             Fac *= Cout ++;
            cout << "\n Factorial of "<< Number << " = ";
            cout << Fac << endl;
        }
    }
    return(0);
}