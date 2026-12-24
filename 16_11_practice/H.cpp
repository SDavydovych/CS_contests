#include <iostream>
#include <algorithm>
#include <vector>
#include <cmath>
#include <string>

using namespace std;

int main(){
    int n;
    cin >> n;
    int matrix[n][n];
    for (int i = 0; i<n; i++){
        string row;
        cin >> row;
        for (int j = 0; j<n; j++){
            matrix[i][j] = row[j];
        }
    }

    for (int i = 0; i<n; i++){
        for (int j = i; j<n; j++){
            if (matrix[i][j]!=matrix[j][i]){
                cout << "No";
                return 0;
            }
        }
    }

    cout << "Yes";

    return 0;
}