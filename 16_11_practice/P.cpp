#include <iostream>
#include <algorithm>
#include <vector>
#include <cmath>
#include <string>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n ;
    cin >> n;
    string s;
    s.reserve(n);
    cin >> s;

    int maxLen = 1;
    for (int i = 1; i<n-1; i++){
        int l = i-1;
        int r = i+1;
        int currentLen = 1;
        while(s[l]==s[r]){
            currentLen+=2;
            if (l==0 || r==n-1) break;
            l--;
            r++;
        }
        if (currentLen>maxLen) maxLen = currentLen;
    }
    if (maxLen==1 && (s[0]==s[1] || s[n-1]==s[n-2])) maxLen = 2;

    for (int i = 1; i<n-2; i++){   
        if (s[i]!=s[i+1]) continue;
        int l = i-1;
        int r = i+2;
        int currentLen=2;
        while(s[l]==s[r]){
            currentLen+=2;
            if (l==0 || r==n-1) break;
            l--;
            r++;
        }
        if (currentLen>maxLen) maxLen = currentLen;
    }

    cout << maxLen;
    return 0;
}