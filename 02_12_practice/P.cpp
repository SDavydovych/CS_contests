#include <bits/stdc++.h>

using ll = long long;
using namespace std;

ll pow6(ll n){
    ll ans = 1;
    for (int i = 0; i<6; i++){
        ans*=n;
    }
    return ans;
}

ll sqrt6(ll n){
    ll ans = 1;
    while(pow6(ans)<=n) ans++;
    return ans-1;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll M = 1000000;

    bool primes[M+1] = {};
    for (int i = 2; i<=M; i++){
        primes[i]=true;
    }
    primes[1]=false;
    for (int i = 2; i<=M; i++){
        if (!primes[i]) continue;
        for (int j = 2*i; j<=M; j+=i){
            primes[j]=false;
        }
    }

    ll l,r;
    cin >> l >> r;
    
    ll c = 0;
    ll i = sqrt6(l)+1;
    ll max = sqrt6(r);
    while (i<=max){
        if (!primes[i]){
            i++;
            continue;
        }
        c++;
        i++;
    }
    if (pow6(sqrt6(l))==l && primes[sqrt6(l)]) c++;
    cout << c;
    return 0;
}