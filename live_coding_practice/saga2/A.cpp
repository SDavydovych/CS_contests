#include <iostream>

using namespace std;

enum flags{
    v1 = 1,
    v2 = 2,
    v3 = 4,
    v4 = 8
};

int main(){
    unsigned int m, f;

    cin >> m >> f;
    // від молодшого до старшого
    if (cin.fail() || m<0 || m>15 || f <0 || f>15){
        cout << "validation fault\n";
        return 0;
    }

    bool b1 = (v1 & m), b2 = (v2 & m), b3 = (v3 & m), b4 = (v4 & m);
    bool c1 = (v1 & f), c2 = (v2 & f), c3 = (v3 & f), c4 = (v4 & f);

    cout << int(b1) << int(b2) << int(b3) << int(b4) << "\n";
    
    int cnt = ((b1==c1) && c1) + ((b2==c2) && c2) + ((b3==c3) && c3) + ((b4==c4) && c4);
    cout << cnt << "\n";
    bool isreq =  ((b1==c1) || !c1) && ((b2==c2) || !c2) && ((b3==c3) || !c3) && ((b4==c4) || !c4);
    if (isreq) cout << "YES\n";
    else cout << "NO\n";
    cout << ((b1!=c1) && c1) << ((b2!=c2) && c2) << ((b3!=c3) && c3) << ((b4!=c4) && c4) << "\n";    

    return 0;
}