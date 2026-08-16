#include <iostream>
#define PI 3.1415
using namespace std;
int main(){
    float radius, area=0, circum=0;

    cout << "Program Calculate Area Circle.\n";
    cout << "Circle radius (real Number) ? ";
    cin >> radius;
    cout << "\n";

    area = PI*radius*radius;
    circum = 2*PI*radius;


    cout << "Area of circle with radius" << radius << " is " << area <<"\n";
    cout << "Ciecumfernce is " << circum << "\n";

    return(0);

}