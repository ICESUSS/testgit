/* Program 3_9 : Compute tax */
#include <iostream>
#include <string>

using namespace std;

int main() {
    float Price, Tax, Total, Tax_Rate = 0.07f;
    string ProductName;
    
    cout << "Enter product name : "; // แก้ไขเครื่องหมายคำพูดด้านหลัง จาก ’ เป็น "
    cin >> ProductName;
    
    cout << "Enter product price : "; // แก้ไขเครื่องหมายคำพูดด้านหลัง จาก ’ เป็น "
    cin >> Price;
    
    cout << endl;
    
    // case 1
    Tax = Price * Tax_Rate;
    Total = Price + Tax;
    
    // case 2
    // Total = Price + Price * Tax_Rate;
    
    cout << "Price of " << ProductName << " = " << Price << endl;
    cout << "Tax(7%) of " << ProductName << " = " << Tax << endl; // เปลี่ยนจาก Tax(%7) เป็น Tax(7%) ให้ถูกต้องสวยงาม
    cout << "Total Price of " << ProductName << " = " << Total << endl;
    
    return 0;
}