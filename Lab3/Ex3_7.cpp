#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter integer number: "; // แก้ไขเครื่องหมายคำพูดด้านหลัง จาก ' เป็น "
    cin >> n;
    cout << endl;
    
    cout << "n = " << n << endl;
    cout << "n >> 1 = " << (n >> 1) << endl;
    cout << "n << 1 = " << (n << 1) << endl; // เติมเครื่องหมายคำพูดปิด " และตัวดำเนินการ << ให้ครบ
    cout << "n & 8 = " << (n & 8) << endl;
    cout << "n | 15 = " << (n | 15) << endl;
    cout << "n ^ 10 = " << (n ^ 10) << endl; // เติมเครื่องหมาย ^ และวงเล็บเปิดด้านหน้า n ให้สมบูรณ์
    
    return 0;
}