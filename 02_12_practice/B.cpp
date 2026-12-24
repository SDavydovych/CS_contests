#include <bits/stdc++.h>

using ll = long long;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int k;
    cin >> k;

    string T = "TOILET";
    string s;
    cin >> s;
    int len = s.length();
    int i = 0;
    int j = 0;
    int c = 0;
    while (i<len-5){
        if (s.substr(i,6)==T) {c++;i+=6;}
        else {i++;}
    }
    if (c>=k) cout << "YES";
    else cout << "NO";

    return 0;
}