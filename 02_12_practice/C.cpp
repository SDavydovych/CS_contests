#include <bits/stdc++.h>

using ll = long long;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    string s;
    cin >> s;
    int i = 1;
    int c = 1;
    while (i<=s.length()){
        if (s[i]!=s[i-1]) {cout << c << s[i-1];c=1;}
        else c++;
        i++;
    }

    return 0;
}