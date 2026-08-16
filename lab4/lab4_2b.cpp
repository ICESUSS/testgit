#include <iostream>
using namespace std;

    void cal_grade(int mark){
        if (mark >= 80) cout << "A";
        else if (mark >= 70) cout << "B";
        else if (mark >= 60) cout << "C";
        else if (mark >= 50) cout << "D";
        else cout << "F";
   
    }

int main(){
    int mark;   // ทดลองส่งคะแนน
    cout << "Enter mark: ";
        cin >> mark;
    cout << "you grad : ";
    cal_grade(mark); 

    return 0;
}
