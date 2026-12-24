#include <iostream>
#include <cmath>

using namespace std;

int main() {
    int n;
    cin >> n;

    int a,b,c;

    int k = floor(sqrt(n));

    int result = 0;

    while ((k+1)*(k+1)*(k+1)<=n) {
        k++;
    }
    while (k*k*k>n){
        k--;
    }
    // k^3<=n<(k+1)^3

    int rem = n;

    if (n==k*k*k){
        result += 3*k*(k+1)*(k+1);
        rem = 0;
    }
    else if (n<=(k+1)*k*k){
        result += 2*k*(k+1)*(k+2)+(k+1)*(k+1)*(k+1);
        rem -= n-(k+1)*k*k;
    }
    else if (n<=(k+1)*(k+1)*k){
        result += 2*(k+1)*(k+1)*(k+2)+k*(k+2)*(k+2);
    }
    else {
        cout << "broken code";
    }

    if (rem>0){
        
    }


}
