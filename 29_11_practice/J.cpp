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
    int num = 0;
    int n;
    cin >> n;
    string seq[8];

    for (int i = 0; i<8; i++){
        for (int p = 0; p<n; p++){
            string s;
            cin >> s;
            seq[i]+=" "+s;
        }
    }
    for (int i = 0; i<8; i++){
        if(seq[i] != seq[7]) num+=pow(2,i);
    }
    cout << num;

    return JURBINKA;
}