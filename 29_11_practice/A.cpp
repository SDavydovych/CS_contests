#include<iostream>
#include<algorithm>
#include<string>

using namespace std;

using ll = long long;
const int JURBINKA = 0;

int main(){
    ll n,m,k;
    cin >> n >> m >> k;
    if (k==1 && n<m){
        cout << -1;
        return JURBINKA;
    }
    if (n>=m) {
        cout << 0;
        return JURBINKA;
    }
    ll c = 1;
    while ((n*=k)<m) c++;
    cout << c;

    return JURBINKA;
}