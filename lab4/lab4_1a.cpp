#include <iostream>
using namespace std;

int main(){
    string first_name;
    string* address = &first_name;//&first_name คือที่อยู่หน่วยความจำประเภท string | address เก็บตำแหน่งที่อยู่first_name

    cout << "Please enter your firstname : ";
        cin >> first_name;//รับค่าเข้า
    cout << "Hello, " << first_name << "!\n";//แสดงข้อความทักทายพร้อมชื่อที่กรอก

    cout << "Stored at address : "<< &first_name << "\n";//แสดง Address (ตำแหน่งในหน่วยความจำ) ของตัวแปร first_name
    cout << "Value from address : " << *address << "\n";//*address เพื่อเข้าถึงค่าที่อยู่ในตำแหน่งที่ Pointer ชี้อยู่
    return(0);
}
