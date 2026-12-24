#include <bits/stdc++.h>

using ll = long long;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    string s, d;
    cin >> s;
    cin >> d;
    sort(s.begin(), s.end());
    sort(d.begin(), d.end());

    int i = 0;
    int j = 0;
    int li = s.length();
    int lj = d.length();
    while(i<li && j<lj){
        if (s[i]==d[j]) j++;
        i++;
    }

    if (j>=lj) cout << "YES";
    else cout << "NO";

    return 0;
}