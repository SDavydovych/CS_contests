#include <bits/stdc++.h>

using ll = long long;
using namespace std;

struct Obj{
    ll id;
    ll t;
    ll s;
    ll p;
};

bool cmp(Obj a, Obj b){
    return a.t < b.t;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll n;
    cin >> n;
    Obj list[n];

    for (ll i = 0; i<n; i++){
        cin >> list[i].t;
        list[i].id = i+1;
    }
    for (ll i = 0; i<n; i++){
        cin >> list[i].s;
    }
    for (ll i = 0; i<n; i++){
        cin >> list[i].p;
    }

    sort(list, list+n, cmp);

    ll t = 0;
    int ans[n]={};
    int l = 0;
    ll cur = 0;
    while (cur<n){
        if (t<=list[cur].t+list[cur].p){
            if (list[cur].t>t) t = list[cur].t;
            t+=list[cur].s;
            ans[l]=list[cur].id;
            l++;
        }
        cur++;
    }
    cout << l << "\n";
    for (int i = 0; i<l; i++){
        cout << ans[i] << " ";
    }
    
    return 0;
}