#include<iostream>
#include<algorithm>
#include<string>
#include<cstring>
#include<cctype>

using namespace std;

using ll = long long;
const int JURBINKA = 0;

int main(){
    string s;
    cin >> s;
    int pos = 0;
    int len = s.length();
    while (pos<len){
        char cur = s[pos];
        int c = 0;
        while (cur==s[pos+(++c)]);
        cout << c << s[pos];
        pos+=c;
    }

    return JURBINKA;
}