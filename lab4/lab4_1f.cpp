#include <iostream>
#include <cmath>
using namespace std;
void fn1(int), fn3(float), fn4(float, char), fn5(int,int);
int fn2(int);

int main(){
    fn1(-3);
    fn2(100);
    fn3(-10000);
    fn4(500, 'R');
    fn5(9,5);
    return(0);
}
void fn1(int x){
    if (x < 0)cout <<"1:" << x << endl;
}

int fn2(int pastdue){
    int credit;
    if (pastdue > 0) credit = 0;
    cout << "2:" << credit << endl;
    return credit;
}

void fn3(float x){
    if (x <= 3.0) {
        float y = 3*sqrt(x);
        cout <<"3:" << y << endl;
    }
}

void fn4(float balance, char status){
    if ((balance < 1000.0) || (status == 'R'))
    cout << "4:" << balance << endl;
}

void fn5(int a, int b){
    if ((a >= 0) && (b <= 5)) {
        float xmid = (a+b) /2;
        float ymid = sqrt(xmid);
        cout <<"5:" << xmid << ", " << ymid << endl;
    }

}
