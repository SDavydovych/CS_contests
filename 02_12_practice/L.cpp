#include <bits/stdc++.h>

using ll = long long;
using namespace std;

struct Object{
    int id;
    int len;
};

bool cmp(Object a, Object b){
    return a.len < b.len;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    Object arr[n];
    for (int i = 0; i<n; i++){
        cin >> arr[i].len;
        arr[i].id = i+1; 
    }
    sort(arr, arr+n, cmp);
    for (int i = 0; i<n; i++){
        cout << arr[i].id << " ";
    }
    
    return 0;
}