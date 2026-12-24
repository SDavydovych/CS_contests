#include <iostream>
#include <algorithm>
#include <vector>
#include <cmath>
#include <string>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    char c;
    cin >> c;

    string upperAlpha = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    string lowerAlpha = "abcdefghijklmnopqrstuvwxyz";
    string numbers = "0123456789";
    string special = "!@#$%&*()_-+=[]{};:/?.>,<~";

    if (upperAlpha.find(c) != string::npos){
        cout << static_cast<int>(c-'A')+1;
    } else if (lowerAlpha.find(c) != string::npos){
        cout << static_cast<int>(c-'a')+1;
    } else if (numbers.find(c) != string::npos){
        cout << "digit";
    } else{
        cout << "weird symbol";
    }

    return 0;
}