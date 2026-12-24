#include <bits/stdc++.h>

using ll = long long;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int l;
    cin >> l;
    string seq[8];

    for (int i = 0; i<8; i++){
        seq[i]="";
        for (int j = 0; j<l; j++){
            string s;
            cin >> s;
            seq[i]+=s+" ";
        }
    }

    string null = seq[7];
    int ans = 0;
    for (int i = 0; i<8; i++){
        if(seq[i]==null) continue;
        ans+=pow(2, i);
    }
    cout << ans;

    return 0;
}