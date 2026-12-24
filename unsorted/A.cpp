#include <iostream>
#include <iomanip>

using namespace std;

int main(){
    int L, R, k;
    cin >> L >> R >> k;
    if (L>R || k>31){
        cout << "Invalid input\n";
        return 0;
    }

    int count = 0;
    int cur = L;
    for (int i = L; i<=R; i++){
        int count1bit = 0;
        bool Krequire = true;
        for (int j = 0; j<=31; j++){
            if (i & (1<<j)) count1bit++;
            if (j == k && (i & (1<<k)) == 0){
                Krequire = false;
                break;
            }
        }
        if (Krequire && !(count1bit & 1)) count++;    
    }

    cout << count << "\n";

    return 0;
}