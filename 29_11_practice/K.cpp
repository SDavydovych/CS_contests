#include<iostream>
#include<algorithm>
#include<string>
#include<cstring>
#include<cctype>

using namespace std;

using ll = long long;
const int JURBINKA = 0;

struct ceil{
    int row;
    int col;
};

int pow(int b, int u){
    int ans = 1;
    for (int i = 0; i<u; i++){
        ans*=b;
    }
    return ans;
}

int main(){
    string num;
    cin >> num;

    sort(num.begin(), num.end());
    int len = num.length();
    int id = 0;
    while (num[id]=='0') id++;
    cout << num[id];
    for (int i = 0; i<len; i++){
        if (i==id) continue;
        cout << num[i];
    }
    cout << " ";
    for (int i = len-1; i>=0; i--){
        cout << num[i];
    }

    return JURBINKA;
}