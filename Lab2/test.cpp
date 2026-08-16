#include <iostream>
using namespace std;

int width,length;
int area,perimeter;

int main() {
    cout << "Enter width :"; cin >> width;
    cout << "Enter length :"; cin >> length;

    area = width * length;
    perimeter = 2 * (width + length);

    cout << "Area = " << area << endl;
    cout << "Perimeter = " << perimeter << endl;


    return 0;
}