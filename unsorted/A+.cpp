#include <iostream>

using namespace std;

int arr[10000] = {0};

bool is2PalindromAND4bit(int n){
    int c = n;
    int numbers[100] = {0};
    int i = 0;
    while (c > 0) {
        numbers[i] = c%2;
        c = c/2;
        i++;
    }
    i--;

    for (int j = 0; j<=i; j++){
        if (numbers[j]!=numbers[i-j]) return false;
    }
    int n_1 = 0;
    for (int j = 0; j<=i; j++){
        n_1+=numbers[j];
    }
    if (n_1<4) return false;

    return true;
}

bool isRest3(int n){
    if (n%3==0) return true;
    return false;
}
int main(){
    int a, b;
    cin >> a >> b;

    cout << "A150" << " ";
    int n = 0;
    for (int i = a; i<=b; i++){
        if (n==10000) break;
        if (is2PalindromAND4bit(i) && isRest3(i)){
            arr[n]=i;
            n++;
        }
    }
    if (n == 0) {
        cout << "none";
        return 0;
    }

    int pend[2*n];
    for (int i = 0; i<n; i++){
        pend[2*i]=arr[i];
        pend[2*i+1]=arr[n-i-1];
    }
    for (int i = 0; i<n; i++){
        cout << pend[i] << " ";
    }
}