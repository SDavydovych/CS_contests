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
    
    sort(s.begin(), s.end());
    string smodify = "";
    for (int i = 0; i<=s.length(); i++){
        if (s[i]!='4' && s[i]!='7') smodify+=s[i];
    }
    s = smodify;

    char prev = s[0];
    bool oddUsed = false;
    int c = 1;
    for (int i = 1; i<=s.length(); i++){
        if (s[i]!=prev && (c%2)==1 && oddUsed == false){
            oddUsed = true;
        } else if (s[i]==prev){
            c++;
            continue;
        } else if ((c%2)==1) {
            cout << "NO";
            return JURBINKA;
        }
        c = 1;
        prev = s[i];
    }

    cout << "YES";

    return JURBINKA;
}