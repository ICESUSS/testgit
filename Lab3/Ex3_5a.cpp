#include <iostream> 
using namespace std;

int main(){
    int i, flag;
    cout << "Enter i :";
    cin >> i;
    flag = (i<0)? 0 : 100;
    cout << "i ="<< i <<" , flag = " << flag << endl;
    int f,g;
    cout <<" Enter f g :" ; cin >> f >> g;
    flag = (f>=g)? f:g;
    cout << "("<< f << ">=" << g <<")=" <<flag << endl;
    return(0);
    

}