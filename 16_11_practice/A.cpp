#include <iostream>
#include <algorithm>
#include <vector>
#include <cmath>
#include <string>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int A, B, C;
    cin >> A >> B >> C;
    int value1 = A+B+C;
    int value2 = A*100 + B*10 + C;

    if (value1>value2) cout << "Andriy";
    else if(value1<value2) cout << "Oleg";
    else cout << "Draw";

    return 0;
}