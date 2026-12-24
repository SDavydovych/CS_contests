#include <bits/stdc++.h>

using ll = long long;
using namespace std;

struct Pos{
    int x;
    int y;
};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;
    Pos pos[n];
    for (int i = 0; i<n; i++){
        string s;
        cin >> s;
        pos[i].x = s[1]-'1';
        pos[i].y = s[0]-'a';
    }

    string board[8];
    for (int i = 0; i<8; i++){
        board[i]="........";
    }

    for (int i = 0; i<n; i++){
        int x = pos[i].x;
        int y = pos[i].y;
        for (int k = -2; k<=2; k++){
            for (int g = -2; g<=2; g++){
                if (abs(k)==abs(g) || g==0 || k==0) continue;
                int nx = x+k;
                int ny = y+g;
                if (nx<0 || nx >=8 || ny<0 || ny>=8) continue;
                board[nx][ny] = 'K';
            }
        }
    }

    for (int i = 7; i>=0; i--){
        cout << board[i] << "\n";
    }

    return 0;
}