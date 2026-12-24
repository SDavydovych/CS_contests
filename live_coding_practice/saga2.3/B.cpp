#include <stdio.h>

using namespace std;

int calc_NSD_two_num(int a, int b);

int calc_NSD(int* arr, int len, int i = 0){
    if (i>=len) return 1;
    if (i==len-1) return arr[i];

    return calc_NSD_two_num(arr[i], calc_NSD(arr, len, i+1));
}

int calc_NSD_two_num(int a, int b){
    if (a==b) return a;
    return ((a>b) ? calc_NSD_two_num(a-b, b) : calc_NSD_two_num(a, b-a));
}

int main(){
    int n;
    if (scanf("%d", &n)!=1 || n<1 || n>100){
        printf("Invalid input\n");
        return 0;
    }

    int *arr = new int[n];
    for (int i = 0; i<n; i++){
        int num;
        if(scanf("%d", &num)!=1 || num<1 || num>1e9){
            printf("Invalid input\n");
            delete[] arr;
            return 0;
        }
        arr[i] = num;
    }

    int ans = calc_NSD(arr, n);
    long long sum = 0;

    printf("%d\n", ans);
    for (int i = 0; i<n; i++){
        sum+=arr[i]/ans;
        printf("%d ", arr[i]/ans);
    }
    printf("\n%lld\n", sum);

    return 0;
}