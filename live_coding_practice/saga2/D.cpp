#include <iostream>
#include <cmath>

using namespace std;

bool strcmp(char* s1, char* s2, int len){
    int cur = 0;
    while (cur<len){
        if (s1[cur]!=s2[cur]) return false;
        cur++;
    }
    return true;
}

struct Item{
    char* name = nullptr;
    int cnt;
    int grn;
    int kop;
    
    Item(char* inname=nullptr, int incnt=0, int inkop=0){
        name = inname;
        cnt = incnt;
        grn = incnt*inkop/100;
        kop = (incnt*inkop)%100;
    }
};

struct Receipt{
    Item* arr = nullptr;
    int size = 0;

    void push(char* name, int cnt, int kop){
        Item newItem(name, cnt, kop);
        arr[size] = newItem;
        size++;
    }

    void pop(){
        delete[] arr[size-1].name;
        size--;
    }
};

int main(){
    int n;
    cin >> n;
    if (cin.fail() || n<1 || n>1000){
        return 0;
    }

    Item* space = new Item[1000];

    Receipt myReceipt;
    myReceipt.arr = space;

    for (int i = 0; i<n; i++){
        char* action = new char[100];
        cin >> action;

        if (strcmp(action, "ADD", 3)){
            char* name = new char[100];
            int cnt, kop; 
            cin >> name >> kop >> cnt;
            myReceipt.push(name, cnt, kop);
        } else if(strcmp(action, "PRINT", 5)){
            int total = 0;
            for (int i = 0; i<myReceipt.size; i++){
                cout << myReceipt.arr[i].name << " " << myReceipt.arr[i].cnt << " " << myReceipt.arr[i].grn << "." << (myReceipt.arr[i].kop<10 ? "0" : "") << myReceipt.arr[i].kop << "\n";
                total += myReceipt.arr[i].grn*100+myReceipt.arr[i].kop;
            }
            int grn = total/100;
            int kop = total%100;
            cout << "TOTAL " << grn << "." << (kop<10 ? "0" : "") << kop << "\n";
            if (total>=100000){
                grn-=floor(total*0.0005);
            }
            cout << "PAY " << grn << "." << (kop<10 ? "0" : "") << kop << "\n";
        } else if(strcmp(action, "UNDO", 4)){
            myReceipt.pop();
        } else {
            cout << "invalid action\n";
            delete[] space;
            delete[] action;
            return 0;
        }
        delete[] action;
    }

    delete[] space;

    return 0;
}