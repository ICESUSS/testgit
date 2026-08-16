#include <iostream>
using namespace std;
string cal_grade(int score);

int main(){
    int number;
    while(true){
        cout << "-----------------------------------\n";
        cout << "Cal Grade demo \n";
        cout << "1. test function \n";
        cout << "2. input score \n";
        cout << "3. Exit program \n";
        cout << "Please enter your choice[1-3] :";
        cin >> number;
        cout << "-----------------------------------\n";
        if(number ==1){
            for(int i=-2;i<=102;i++){
                cout << i << "=" << cal_grade(i)<< "\t :";
                if(i%5==0) cout << endl;
            }
        }
        else if(number ==2){
            int score;
            cout << "Please enter your score :";
            cin >> score;
            cout << score << "=" << cal_grade(score) << endl;
        }
        else if(number ==3){
            cout << "Exit program \n";
            break;
        }
        else{
            cout << "Invalid input, please try again \n";
        }
        cout << "end program" << endl;
    }
    return 0;
}

string cal_grade(int score){
    if(score < 0 || score > 100) return "Invalid";
    else if(score >= 90) return "A";
    else if(score >= 80) return "B";
    else if(score >= 70) return "C";
    else if(score >= 60) return "D";
    else return "F";
}
