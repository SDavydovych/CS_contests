#include<iostream>
#include<algorithm>
#include<string>
#include<cstring>
#include<cctype>

using namespace std;

using ll = long long;
const int JURBINKA = 0;

int main(){
    int n, m;
    cin >> n >> m;
    string matrix[n+2];
    string empty = {};
    for (int i = 0; i<n+2; i++){
        empty+="0";
    }
    matrix[0]=empty;
    matrix[n+1]=empty;
    for (int i = 1; i<n+1; i++){
        string s;
        cin >> s;
        matrix[i] = "0"+s+"0";
    }
    int stranges[7] = {};
    int count[7] = {};
    for (int i = 1; i<n+1; i++){
        for (int j = 1; j<m+1; j++){
            int cur = (matrix[i][j]-'0')-1;
            count[cur]++;
            cur++;
            for (int k = -1; k<=1; k++){
                bool flag = false;
                for (int g = -1; g<=1; g++){
                    if (k==0 && g==0) continue;
                    if ((matrix[i+k][j+g]-'0')==cur){
                        stranges[--cur]++;
                        flag = true;
                        break;
                    }
                }
                if (flag) break;
            }
        }
    }

    for (int i = 0; i<7; i++){
        cout << (i+1) << " - " << count[i] << " " << stranges[i] << "\n";
    }

    return JURBINKA;
}