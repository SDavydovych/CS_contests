#include <bits/stdc++.h>

using namespace std;

bool check_requirement(int *arr, int n, int L, double k){
    int buf = 0;
    for (int i = 0; i<n; i++){
        buf+=floor(arr[i]/k);
    }
    if (buf>=L) return true;
    else return false;
}

double binary_search(int *arr, int n, int CNT, double l, double r){
    if (l>r || (r-l)<0.0001) return r;
    double m = (l+r)/2;
    if (check_requirement(arr, n, CNT, m)){
        return binary_search(arr, n, CNT, m, r);
    }
    else return binary_search(arr, n, CNT, l, m);
}

int main(){
    int n, L;
    cin >> n >> L;
    long long sum = 0;
    int arr[n];
    for(int i = 0; i<n; i++){
        cin >> arr[i];
        sum+=arr[i];
    }
    long long average = (double)sum/n;

    double ans = binary_search(arr, n, L, 0, average);

    cout << ans << "\n";

    return 0;
}