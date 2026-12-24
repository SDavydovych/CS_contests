#include <iostream>
#include <cmath>

using namespace std;

int findNSD_rec(int *arr, int n, int cur, int ans){
    if (cur>arr[0]) return ans;

    bool isd = true;;
    for (int i = 0; i<n; i++){
        int g = arr[i]/cur;
        if (g*cur != arr[i]){
            isd = false;
            break;
        }     
    }

    if (isd){
        return findNSD_rec(arr, n, cur+1, cur);
    }
    else return findNSD_rec(arr, n, cur+1, ans);
}

int main(){
    int n;
    cin >> n;
    if (n<1 || n>100){
        cout << "invalid input!\n";
        return 0;
    }
    int arr[n];

    for (int i = 0; i<n; i++){
        int k;
        cin >> k;
        if (k<1 || k> 1e9){
            cout << "invalid input!\n";
            return 0;   
        }
        arr[i] = k;
    }

    int NSD = findNSD_rec(arr, n, 1, 1);

    int sum = 0;
    cout << NSD << "\n";
    for (int i = 0; i<n; i++){
        int cur = arr[i]/NSD;
        cout << cur << " ";
        sum+=cur;
    }
    cout << "\n" << sum << "\n";

    return 0;
}