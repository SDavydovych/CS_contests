#include <iostream>
#include <cmath>
#include <cctype>

using namespace std;

int mystrlen(char* s){
    int i = 0;
    while(s[i++]);
    return i;
}

int main(){
    char s[1001];
    fgets(s, 1000, stdin);

    char **list = new char*[100];
    for (int i = 0; i<100; i++){
        list[i] = new char[100];
    } 

    int cnt = 0;
    int cur = 0;

    int slen = mystrlen(s);
    for (int i = 0; i<slen; i++){
        if (s[i]==',') {cur = 0; cnt++;}
        else if (cur == 0) {
            list[cnt][cur] = toupper(s[i]);
            cur++;
        }
        else {
            list[cnt][cur] = tolower(s[i]);
            cur++;
        }
    }
    cnt++;
    cout << cnt << "\n";

    int max = 0;
    int maxID = 0;
    for (int i = 0; i<cnt; i++){
        cout << (i+1) << ". ";
        int len = mystrlen(list[i]);
        if (max<len){
            max = len;
            maxID = i;
        }
        for (int j = 0; j<len; j++){
            cout << list[i][j];
        }
        cout << "\n";
    }

    for (int i = 0; i<max; i++){
        cout << list[maxID][i];
    }

    for (int i = 0; i<100; i++){
        delete[] list[i];
    }
    delete[] list;

    return 0;
}