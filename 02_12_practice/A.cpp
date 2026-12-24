#include <bits/stdc++.h>

using ll = long long;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll n, m, k;
    cin >> n >> m >> k;
    if (n>=m) {
        cout << 0;
        return 0;
    }
    if (k<=1){
        cout << -1;
        return 0;
    }

    ll c = 0;
    while (n<m){
        n*=k;
        c++;
    }
    cout << c;

    return 0;
}