#include <iostream>
#include <algorithm>
#include <vector>
#include <cmath>
#include <string>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string pos;
    cin >> pos;
    
    int X = static_cast<int>(pos[0]-'a')+1;
    int Y = static_cast<int>(pos[1]);

    if ((X+Y)%2==0) cout << "Black";
    else cout << "White";


    return 0;
}