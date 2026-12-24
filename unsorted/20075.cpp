#include <iostream>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, k;
    cin >> n >> k;
    int max_len = 0;
    int cur_len = 0;
    for (int i = 0; i<n; i++){
        int newT;
        cin >> newT;

        if (newT>=k) cur_len++;
        else cur_len = 0;

        if (cur_len>max_len) max_len = cur_len;
    }

    cout << max_len;
}