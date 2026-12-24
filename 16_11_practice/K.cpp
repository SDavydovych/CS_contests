#include <iostream>
#include <algorithm>
#include <vector>
#include <cmath>
#include <string>

using namespace std;

int main(){
    int m;
    cin >> m;
    int num10 = 0;
    int num;
    cin.ignore(100000, '\n');
    while((num = getchar())!=EOF && isdigit(num)){
        num10 += m*(num - '0');
    }

    if (num10%(m-1)==0) cout << "Yes";
    else cout << "No";

    return 0;
}