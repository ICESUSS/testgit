#include <iostream>
using namespace std;
int main(){
    int year, maxday;
    cout << "Enter year : ";
        cin >> year;

if ((year % 4) == 0) {

    // Block of True Condition  จะทำเมื่อเงื่อนไขเป็นจริง
    cout << "\n " << year << " is leap year ";
    maxday = 29 ;

}
else {

    // Block of False Condition จะทำเมื่อเงื่อนไขเป็นเท็จ
    cout << "\n " << year << " is not leap year ";
    maxday = 28 ;

}
cout << "and February has " << maxday << " day.\n";
return(0);
}