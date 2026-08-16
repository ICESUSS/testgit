#include <iostream>
using namespace std;

int main() {
    int binary;
    cout << "Enter 4-digit binary number: ";
    cin >> binary; // สมมติผู้ใช้ใส่เลข 1010

    // แยกเลขฐานสองออกมาทีละหลัก (จากขวาไปซ้าย)
    int b0 = binary % 10;   // หลักหน่วย (ขวาสุด) -> เศษคือ 0
    binary = binary / 10;   // ตัดหลักหน่วยทิ้ง เหลือ 101

    int b1 = binary % 10;   // หลักสิบ -> เศษคือ 1
    binary = binary / 10;   // ตัดหลักสิบทิ้ง เหลือ 10

    int b2 = binary % 10;   // หลักร้อย -> เศษคือ 0
    binary = binary / 10;   // ตัดหลักร้อยทิ้ง เหลือ 1 (ซึ่งก็คือตัวหน้าสุด b3)

    int b3 = binary;        // หลักพัน (ซ้ายสุด) -> ได้เลข 1

    // คำนวณหาค่าฐานสิบตามค่าประจำหลัก
    // b3 มีค่าประจำหลักคือ 8 (2^3)
    // b2 มีค่าประจำหลักคือ 4 (2^2)
    // b1 มีค่าประจำหลักคือ 2 (2^1)
    // b0 มีค่าประจำหลักคือ 1 (2^0)
    int decimal = (b3 * 8) + (b2 * 4) + (b1 * 2) + (b0 * 1);

    // แสดงผลลัพธ์
    cout << "Decimal value of 1010 is   " << decimal << endl;

    return 0;
}