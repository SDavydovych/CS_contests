#include <iostream>

bool isPalindrom(int n){
    int c = n;
    int numbers[10] = {0};
    int i = 0;
    while (c > 0) {
        numbers[i] = c%10;
        c = c/10;
        i++;
    }
    i--;

    for (int j = 0; j<=i; j++){
        if (numbers[j]!=numbers[i-j]) return false;
    }

    return true;
}

using namespace std;

int main(){
    int a, b;
    cin >> a >> b;

    cout << "C150" << " ";
    int n = 0;
    for (int i = a; i<=b; i++){
        if (n==10000) break;
        if (isPalindrom(i)){
            cout << i << " ";
            n++;
        }
    }

    if (n == 0) cout << "none";
}