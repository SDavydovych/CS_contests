#include <iostream>
#include <algorithm>
#include <vector>
#include <cmath>
#include <string>

using namespace std;

const int JURBINKA = 0;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    bool isprime[n+1];
    isprime[0]=false;
    isprime[1]=false;
    for (int i = 2; i<n; i++){
        isprime[i]=true;
    }

    int c = 0;
    int i = 2;
    while (i<=n){
        while(!isprime[i] && i<=n) i++;
        if (i>n) break;
        int j = i*2;
        while(j<=n){
            isprime[j] = false;
            j+=i;
        }
        i++;
        c++;
    }
    int primeNum[c];
    int p = 0;
    for (int i = 2; i<=n; i++){
        if(isprime[i]) {
            primeNum[p] = i;
            p++;
        }
    }

    int l = 0, r = c-1;
    while (l<=r){
        if (primeNum[l]+primeNum[r]==n) break;
        if (primeNum[l]+primeNum[r]>n) r--;
        if (primeNum[l]+primeNum[r]<n) l++;
    }
    if (l>r) cout << "-1";
    else cout << primeNum[l] << "+" << primeNum[r];


    return JURBINKA;
}