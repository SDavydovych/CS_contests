#include <iostream>
#include <algorithm>
#include <vector>
#include <cmath>
#include <string>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N = 0;
    cin >> N;

    for (int i = 0; i<N; i++){
        for (int j = 0; j<N; j++){
            cout << ((i+j)%2) << " ";
        }
        cout << "\n";
    }

    return 0;
}