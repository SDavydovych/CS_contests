#include <bits/stdc++.h>

using ll = long long;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string a;
    cin >> a;
    sort(a.begin(), a.end());

    int id = 0;
    while (a[id]!='0') id++;
    cout << a[id];
    for (int i = 0; i<a.length(); i++){
        if (i==id) continue;
        cout << a[i];
    }
    cout << " ";
    for (int i = a.length()-1; i>=0; i--){
        cout << a[i];
    }

    return 0;
}