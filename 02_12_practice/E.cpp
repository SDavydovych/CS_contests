#include <bits/stdc++.h>

using ll = long long;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    string s;
    cin >> s;

    ll c = 0;
    int i = 0;
    int len = s.length();
    while (i<len){
        int num = int(s[i]-'0');
        if (i%2==0) c+=(num*2)/10+(num*2)%10;
        else c+=num;
        i++;
    }
    if (s[0]!='5') cout << "BAD";
    else if (s[1]!='1' && s[1]!='2' && s[1]!='3' && s[1]!='4' && s[1]!='5') cout << "BAD";
    else if (c%10==0) cout << "VALID";
    else cout << "BAD";

    return 0;
}