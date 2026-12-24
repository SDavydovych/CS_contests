#include <bits/stdc++.h>

using namespace std;

int handleNums(int* primes, int n, int k){
    if (k==0){
        return primes[n];
    }

    return primes[handleNums(primes, n, k-1)-1];
}

int main(){
    int n, k;
    cin >> n >> k;

    int primes[10000] = {};
    int noPrimes[int(2e6)] = {};
    for (int i = 2; i<2e6; i++){
        if (noPrimes[i]==1){
            continue;
        }
        for (int j = 2*i; j<2e6; j+=i){
            noPrimes[j]=1;
        }
    }

    int cur = 0;
    for (int i = 2; i<2e6; i++){
        if(!noPrimes[i]){
            primes[cur++] = i;
        }
    }
    cout << handleNums(primes, (n-1), k) << "\n";

    return 0;
}