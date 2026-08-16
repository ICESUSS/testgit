#include <iostream>
using namespace std;

int main (){
    int price,height,total=0;

    string type ;

    cout << "Enter Ticket : " ;
    cin >> price ;
    
    cout << "Enter Height : "; 
    cin >> height ;
    cout << "You are (adult/kid)? :" ;
    cin >> type;

    if (height >= 150)
    {
        total = price/2;
    }
    else{
        total = price;
    }

    cout <<" Total Price = " << total <<endl;
    cout <<"You are =" << type << endl;
     
    return(0);



}