#include <iostream>
#include <algorithm>
#include <vector>
#include <cmath>
#include <string>

using namespace std;

const int JURBINKA = 0;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n,m;
    cin >> n >> m;
    vector<int> nums(n*m);
    for (int i = 0; i<n*m; i++){
        cin >> nums[i];
    }

    sort(nums.begin(), nums.end());
    int ans[n*m];
    int c = 0;

    for (int i = 0; i<n*m-1; i++){
        if(nums[i]==nums[i+1] && (i>=(n*m-2) || nums[i]!=nums[i+2])){
            ans[c] = nums[i];
            i++;
            c++;
        }
    }

    cout << c << "\n";
    for(int i = 0; i<c; i++){
        cout << ans[i] << " ";
    }

    return JURBINKA;
}