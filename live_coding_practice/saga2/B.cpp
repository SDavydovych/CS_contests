#include <iostream>

using namespace std;

void calculate_rec(int *arr, int n, int cur, int lim, int sum, int cnt, int &comb, int &min){
    if (sum == lim){
        comb++;
        if (min > cnt) min = cnt;
        return;
    } else if(sum > lim) return;

    if (cur>=n) return;

    calculate_rec(arr, n, cur+1, lim, sum+arr[cur], cnt+1, comb, min);
    calculate_rec(arr, n, cur+1, lim, sum, cnt, comb, min);
}

int main(){
    int n, s;
    cin >> n >> s;
    if (cin.fail() || n<1 || n>20 || s<0 || s>2000){
        cout << "validation fault\n";
        return 0;
    }
    int *arr = new int[n];
    for (int i = 0; i<n; i++){
        int p;
        cin >> p;
        if (cin.fail() || p<1 || p>500){
            cout << "validation fault\n";
            return 0;
        } 
        arr[i] = p;
    }

    int comb = 0, min = n+1;
    calculate_rec(arr, n, 0, s, 0, 0, comb, min);

    cout << comb << "\n" << min << "\n";
    
    delete[] arr;
    return 0;
}