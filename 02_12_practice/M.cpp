#include <bits/stdc++.h>

using ll = long long;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll n, k, p;
    cin >> n >> k >> p;
    ll arr[k];
    for (int i = 0; i<k; i++){
        cin >> arr[i];
    }

    sort(arr, arr+k);
    for (int i = 0; i<k; i++){
        if (arr[i]<=p) p++;
    }
    if (p>=n) cout << -1;
    else cout << p;
    
    return 0;
}