#include <iostream>
using namespace std;

void fn1(float, char);
void fn2(int, int);
void fn3(float circle);

int main(){
    fn1(1.0,'S');    //
    fn1(2.0,'D');      //
    fn2(0,234);      //
    fn3(1.0); 
    return (0);
}

void fn1(float pay, char status){
    int tax;
    if(status == 'S') tax = 0.20*pay; else tax = 0.14*pay;
    cout << "tax : " << tax << endl;
}
void fn2(int pastdue, int account_no){
    float credit;
    if (pastdue>0){
        cout << "Account number " << account_no << "is overdue";
        credit = 0;
    }else {credit = 1000.0; }
    cout << "credit = " << credit << endl;
}
void fn3(float circle){
    float area;
    if (circle){
        float radius;
        cin >> radius;
        area = 3.14159*radius*radius;
        cout << "Area of circle = " << area;
    }
    else{
        float length, width;
        cin >> length >> width;
        area = length * width;
        cout << "Area of rectagle = " << area;
    }
}