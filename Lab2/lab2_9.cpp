#include <iostream>
#include <string>
using namespace std;

int main(){
    // Fixed: Added the '=' operator to initialize the strings
    string ID = "6906021412231";
    string Name = "Phanuwat Phromwongsa";
    
    float Gpa = 4.00;
    short Avg = 20;
    string Department = "Information Technology";
    string Room = "1_";
    
    cout << "Student Code :" << ID << endl;
    cout << "Student Name :" << Name << endl;
    cout << "Department :" << Department << endl;
    cout << "Room :" << Room << endl;
    cout << "Avg :" << Avg << endl;
    cout << "Gpa :" << Gpa << endl;
    
    return 0; // Using return 0; is more standard than return(0);
}