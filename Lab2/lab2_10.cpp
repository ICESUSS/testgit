#include <iostream>
#include <string>

using namespace std;

int main() {
    int ID;
    string Name;
    int Age;

    /* input */
    cout << "Enter ID: ";
    cin >> ID;
    cin.ignore();
    cout << "Enter name: "; getline(cin, Name); 
    cout << "Enter age: ";
    cin >> Age;

    /* output */
    cout << "\nHello, " << ID << "." << Name << endl;
    cout << "You are " << Age << " years old." << endl; 
    cout << "You are a beginner programmer." << endl;   

    return 0;
}