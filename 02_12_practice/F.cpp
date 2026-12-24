#include <bits/stdc++.h>

using ll = long long;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n,m;
    cin >> n >> m;
    string r[n];
    int cts[8] = {};
    int sts[8] = {};

    for (int i = 0; i<n; i++){
        cin >> r[i];
        for (int j = 0; j<m; j++){
            cts[r[i][j]-'0']++;
        }
    }

    for (int i = 0; i<n; i++){
        for (int j = 0; j<m; j++){
            for (int k = -1; k<=1; k++){
                bool flag = false;
                for (int g = -1; g<=1; g++){
                    if (k==0 && g==0) continue;
                    int x = i-k;
                    int y = j-g;
                    if (x<0 || x>=n || y<0 || y>=m) continue;
                    if (r[x][y]==r[i][j]) {
                        flag = true;
                        break;
                    }
                }
                if (flag){
                    sts[r[i][j]-'0']++;
                    break;
                }
            }
        }
    }

    for (int i = 1; i<=7; i++){
        cout << i << " - " << cts[i] << " " << sts[i] << "\n";
    }

    return 0;
}