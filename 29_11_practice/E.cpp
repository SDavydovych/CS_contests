#include<iostream>
#include<algorithm>
#include<string>
#include<cstring>
#include<cctype>

using namespace std;

using ll = long long;
const int JURBINKA = 0;

int main(){
    string num;
    cin >> num;

    if (num[0]!='5' || (num[1]!='1' && num[1]!='2' && num[1]!='3' && num[1]!='4' && num[1]!='5')){
        cout << "BAD";
        return JURBINKA;
    }

    ll c = 0;
    int pos = 0;
    int len = num.length();
    while(pos < len){
        ll res = static_cast<int>(num[pos]-'0')*(1+(1+pos)%2);
        c+=res/10+res%10;
        pos++;
    }
    if (c%10==0) cout << "VALID";
    else cout << "BAD";

    return JURBINKA;
}