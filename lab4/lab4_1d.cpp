#include <iostream>
using namespace std;

int main(){
    unsigned int seed;
    int z1;

    cout << "To initalize the random number genertor\n";
    cout << "please enter an integer value:";
        cin >> seed;

    srand(seed);//เริ่มลำดับการสุ่มด้วยค่าที่ใส่มาใน seed
    z1 = rand()%10;//rand สุ่มค่าจำนวนเต็มบวก 0-9
    cout << z1%10 << endl;

    return(0);
}
