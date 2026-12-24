#include<iostream>
#include<algorithm>
#include<string>
#include<cstring>
#include<cctype>

using namespace std;

using ll = long long;
const int JURBINKA = 0;

int main(){
    string s, d;
    cin >> s >> d;
    sort(s.begin(), s.end());
    sort(d.begin(), d.end());

    int i = 0, j = 0;
    int lenS = s.length();
    int lenD = d.length();
    while (i<lenS && j<lenD){
        if (s[i]==d[j]){
            i++;
            j++;
        } else{
            while (s[i]!=d[j] && i<lenS) i++;
        }
    }
    if (j>=lenD) cout << "YES";
    else cout << "NO";

    return JURBINKA;
}