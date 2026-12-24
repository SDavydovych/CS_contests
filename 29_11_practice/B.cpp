#include<iostream>
#include<algorithm>
#include<string>
#include<cstring>
#include<cctype>

using namespace std;

using ll = long long;
const int JURBINKA = 0;

int main(){
    string T = "TOILET";
    string s;
    ll k;
    cin >> k >> s;
    ll c = 0;
    
    ll pos = 0;
    ll len = s.length();
    while (pos<len){
        if (s.substr(pos, 6) == T) c++;
        pos++;
    }
    if (c>=k) cout << "YES";
    else cout << "NO";

    return JURBINKA;
}