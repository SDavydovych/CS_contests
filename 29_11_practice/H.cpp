#include<iostream>
#include<algorithm>
#include<string>
#include<cstring>
#include<cctype>

using namespace std;

using ll = long long;
const int JURBINKA = 0;

struct ceil{
    int row;
    int col;
};

int main(){
    int n;
    cin >> n;
    
    ceil pos[n];
    for (int i = 0 ; i<n; i++){
        string s;
        cin >> s;
        pos[i].row = s[1]-'1';
        pos[i].col = s[0]-'a';
    }

    string board[8];
    for (int i = 0; i<8; i++){
        string s = "";
        for (int j = 0; j<8; j++){
            s+=".";
        }
        board[i] = s;
    }

    for (int i = 0; i<n; i++){
        for (int x = -2; x<=2; x++){
            for (int y = -2; y<=2; y++){
                if (x==0 || y==0 || abs(x)==abs(y)) continue;
                int new_x = pos[i].row+x;
                int new_y = pos[i].col+y;
                if (new_x>7 || new_x<0) continue;
                if (new_y>7 || new_y<0) continue;

                board[new_x][new_y] = 'K';
            }
        }
    }

    for (int i = 7; i>=0; i--){
        cout << board[i] << "\n";
    }
    
    return JURBINKA;
}