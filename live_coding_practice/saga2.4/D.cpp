#include<iostream>
#include<stdio.h>

using namespace std;

enum type{
    P,
    W
};

union cnt{
    int num;
    int gr;
};

struct Money{
    int grn = 0;
    int kop = 0;;
};

struct Item{
    Money cost = {};
    char* name = nullptr;

    ~Item(){
        delete[] name;
    }
};

ostream& operator<<(ostream& os, Money m){
    os << m.grn << "." << (m.kop<10 ? "0" : "") << m.kop;
    return os;
}

Money operator+(Money a, Money b){
    return {a.grn+b.grn+(a.kop+b.kop)/100, (a.kop+b.kop)%100};
}

int main(){
    int n;
    cin >> n;
    if (cin.fail() || n<1 || n>100) return 0;

    Item* items = new Item[n];

    for (int i = 0; i<n; i++){
        char *buf = new char[21];
        type t;
        cnt c;
        int kop;
        int cnt;
        char b;
        cin >> buf >> b >> kop >> cnt;
        if (b=='W') t = W;
        if (b=='P') t = P;

        items[i].name = buf;

        switch (t){
            case P:
                c.num = cnt;
                items[i].cost = {c.gr*kop/100, (c.gr*kop)%100};
                break;
            case W: 
                c.gr = cnt;
                items[i].cost = {(c.gr*kop)/100000, ((c.gr*kop)/1000)%100};
                break;
        }
    }

    Money total = {0, 0};
    for (int i = 0; i<n; i++){
        cout << items[i].name << " " << items[i].cost << "\n";
        total = total + items[i].cost;
    }

    Money cash = total;
    cash.kop = cash.kop - (cash.kop%10);
    if ((cash.kop%10)>=5) cash = cash + Money{0, 10};

    cout << "TOTAL " << total << "\n";
    cout << "CASH " << cash << "\n";

    delete[] items;

    return 0;
}