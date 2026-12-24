#include <iostream>
#include <stdio.h>

using namespace std;

void calculate(char* row, int m, int &cnt, int &maxlen){
    int curlen = 0;
    for (int i = 0; i<m; i++){
        if (row[i]=='.') {cnt++, curlen++;}
        else curlen = 0;

        if (curlen>maxlen) maxlen = curlen;
    }
}

int main(){
    int n, m;
    scanf("%d %d", &n, &m);
    if (n<1 || n>100 || m<1 || m>100){
        cout << "validation fault\n";
        return 0;
    }

    char **arr = new char*[n];
    for (int i = 0; i<n;i++){
        arr[i] = new char[m];
    }

    char* idk;
    for (int i = 0; i<n; i++){
        for (int j = 0; j<m; j++){
            char slot;
            scanf(" %c", &slot);

            if (slot!='.' && slot!='X'){
                for (int i = 0; i<n; i++){
                    delete[] arr[i];
                }
                delete[] arr;

                cout << "validation fault\n";
                return 0;
            }
            arr[i][j] = slot;
        }
    }

    int maxmax = 0, maxmaxid = -1, cntcnt = 0;
    for (int i = 0; i<n; i++){
        int cnt = 0;
        int max = 0;
        calculate(arr[i], m, cnt, max);
        printf("%d %d\n", cnt, max);
        if (maxmax<max) {
            maxmax = max;
            maxmaxid = i;
        }
        cntcnt += cnt;
    }
    maxmaxid++;

    printf("%.2f\n%d\n", (100 - (100.0 * cntcnt)/(m*n)), maxmaxid) ;

    for (int i = 0; i<n; i++){
        delete[] arr[i];
    }
    delete[] arr;

    return 0;
}