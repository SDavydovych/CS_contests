#include <iostream>

using namespace std;

bool is2Palindrom(int n){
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

    return true;
}

bool isRestB(int n){
    if (n%16==11) return true;
    return false;
}
int main(){
    int a, b;
    cin >> a >> b;

    cout << "B150" << " ";
    int n = 0;
    for (int i = a; i<=b; i++){
        if (n==10000) break;
        if (is2Palindrom(i) && isRestB(i)){
            cout << i << " ";
            n++;
        }
    }

    if (n == 0) cout << "none";
}