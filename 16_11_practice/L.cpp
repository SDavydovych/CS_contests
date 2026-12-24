#include <iostream>
#include <algorithm>
#include <vector>
#include <cmath>
#include <string>

using namespace std;

const int JURBINKA = 0;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s;
    cin >> s;
    
    string smodify = "";
    for (int i = 0; i<s.length(); i++){
        if (s[i]!='4' && s[i]!='7') smodify+=s[i];
    }
    s = smodify;

    int len = s.length();
    for (int i = 0; i<(len/2)+1; i++){
        if (s[i]!=s[len-i-1]) {
            cout << "NO";
            return JURBINKA;
        }
    }

    cout << "YES";

    return JURBINKA;
}
