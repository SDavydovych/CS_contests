#include <iostream>
#include <cmath>

using namespace std;

int main(){
    int sum, age, iscard, day;
    cin >> sum >> age >> iscard >> day;
    if (cin.fail() || sum<0 || sum>1000000 || age<0 || age>120 || day<1 || day>7){
        cout << "invalid input!\n";
        return 0;
    }

    int per = 0;

    if (age<=12 || age>=60) per = min(15, per+10);



    switch (day)
    {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            break;
        case 6:
        case 7:
            per = min(15, per+5);
            break;
    }

    if (iscard==1) per = min(15, per+3);

    if (sum>=100000) per = min(15, per+2);

    int a = floor(sum*per/100.0);

    cout << per << "\n" << a << "\n" << (sum-a) << "\n";
    
    return 0;
}