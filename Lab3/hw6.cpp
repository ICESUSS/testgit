#include <iostream>
using namespace std;

int main() {
    int start_km, end_km;
    int h, m, s;

    // 1. รับข้อมูลจากผู้ใช้
    cout << "Enter start kilometer : ";
    cin >> start_km;
    cout << "Enter end kilometer   : ";
    cin >> end_km;
    cout << "Enter time used (hour minute second) : ";
    cin >> h >> m >> s;

    // 2. คำนวณหาระยะทางทั้งหมด (กิโลเมตร)
    int distance = end_km - start_km;

    // 3. แปลงเวลาทั้งหมดให้อยู่ในหน่วย "ชั่วโมง" (ต้องใช้ทศนิยม .0 เพื่อไม่ให้ค่าโดนปัดเศษ)
    float total_time = h + (m / 60.0) + (s / 3600.0);

    // 4. คำนวณความเร็วเฉลี่ย (กิโลเมตรต่อชั่วโมง)
    float velocity = distance / total_time;

    // 5. แสดงผลลัพธ์ออกทางหน้าจอ
    cout << "-----------------------------------------------" << endl;
    cout << "Car velocity is " << velocity << " km/hour." << endl;
    cout << "-----------------------------------------------" << endl;

    return 0;
}