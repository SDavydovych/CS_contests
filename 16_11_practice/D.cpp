#include <iostream>
#include <algorithm>
#include <vector>
#include <cmath>
#include <string>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    string words[n];
    for (int i = 0; i<n; i++){
        cin >> words[i];
    }

    int maxSufix = 0;
    string S;
    
    for (int i = 0; i<n; i++){
        if (words[i].length()>maxSufix){
            maxSufix = words[i].length();
            S = words[i];
        }
    }

    cout << S;
    return 0;
}