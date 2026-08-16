#include <iostream>
using namespace std;

int main() {
    int A, B, C; // ตัวแปร B ประกาศไว้แต่ไม่ได้ใช้ ไม่เป็นไรครับ
    
    cout << "Enter first number (A): ";
    cin >> C; // แก้จาก 'c' เป็น 'C'
    
    A = C;
    cout << "Before A = " << A << endl;
    cout << "        ++A = " << ++A + 3 << endl; // แก้จาก 'end' เป็น 'endl'
    cout << "After A = " << A << endl;
    
    A = C; // แก้จาก 'A-C;' เป็น 'A = C;' เพื่อรีเซ็ตค่า A สำหรับการทดสอบรอบถัดไป
    
    cout << "\nBefore A = " << A << endl;
    cout << "         A++ = " << A++ + 3 << endl; // เว้นวรรคให้ชัดเจนขึ้น
    cout << "After A = " << A << endl;

    return 0;
}