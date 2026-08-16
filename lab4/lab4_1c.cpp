#include <iostream>
#include <cmath>
using namespace std;

int main(){
    float x1,y1, x2,y2;
    float DT,DE;
    cout << "Enter Start point x1, y1 : ";
        cin >> x1 >> y1 ; //รับค่า x1 และ y1
    cout << "Enter End point x2, y2 : ";
        cin >> x2 >> y2 ; //รับค่า x2 และ y2

    DT = abs (x1-x2)+abs(y1-y2); //วิธีการวัดแนวคิดรถแท็กซี่ จากจุดหนึ่งไปจุดหนึ่งด้วยการเลี้ยวตามมุม
    DE = sqrt(pow(x1-x2, 2)+pow(y1-y2,2));//ระยะทางตามเรขาคณิต

    cout << "DT Taxicab Geometry    = "<< DT << endl;
    cout << "DE Eucliden geometry   = "<< DE << endl;
    return 0;

}