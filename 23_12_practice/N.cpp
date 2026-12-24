#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    char c;
    cin >> n >> c;
    string min = "";
    for (int i = 0; i<n; i++){
        string word;
        cin >> word;
        int cur = 0;
        int len = word.length();
        while (cur<len && word[cur]<=c){
            cur++;
        }
        word.insert(cur, 1, c);
        if (i==0) min = word;
        else if (min>word) min = word;
    }

    cout << min << "\n";

    return 0;
}