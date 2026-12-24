#include <stdio.h>

using namespace std;

int main(){
    int n, B;
    if(scanf("%d %d", &n, &B)!=2 || n<1 || n>2000 || B<1 || B>2e6) return 0;

    int *arr = new int[n];
    for (int i = 0; i<n; i++){
        if (scanf("%d", &arr[i])!=1 || arr[i]<1 || arr[i]>2000){
            delete[] arr;
            return 0;
        }
    }

    int max = 0;
    int cnt = 0;
    for (int i = 0; i<n; i++){
        for (int j = i+1; j<n; j++){
            int cur = arr[i]+arr[j];
            if (cur==max) cnt++;
            if (cur>max && cur<=B) {max = cur; cnt=1;}
        }
    }

    if (cnt==0) printf("NO\n");
    else printf("%d\n%d\n", max, cnt);

    delete[] arr;

    return 0;
}