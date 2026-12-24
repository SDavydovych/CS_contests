#include<iostream>
#include<algorithm>
#include<string>
#include<cstring>
#include<cctype>

using namespace std;

using ll = long long;
const int JURBINKA = 0;

int main(){
    ll n;
    cin >> n;
    string s[n];
    int pos = 0;
    while (pos<n) cin>>s[pos++];
    
    ll ans = 0;
    int i = 0;
    int mid = (n%2==0) ? n/2 : 1+n/2;
    mid--;
    while (i<n){
        int j = 0;
        while (j<n){
            if (s[i][j] == '.') {j++; continue;};
            int x = (i<=mid) ? i : n-i-1;
            int y = (j<=mid) ? j : n-j-1;
            ans+=min(x, y)+1;
            j++;
        }
        i++;
    }
    cout << ans;


    return JURBINKA;
}