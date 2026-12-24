#include <iostream>
#include <stdio.h>

using namespace std;

int main(){
    int n, b;
    if(scanf("%d %d", &n, &b)!=2 || b<2 || b>16) return 0;

    char code[128];
    int len = 0;

    while (n>0){
        code[len] = char(n%b);
        len++;
        n = n/b;
    }

    code[len] = '\0';
    int r = len-1;
    while (r>=0){
        printf("%X", code[r]);
        r--;
    }
    printf("\n%d\n", len);

    bool isPalindrome = true;
    int l = 0;
    r = len-1;
    while(l<r){
        if (code[l++]!=code[r--]){
            isPalindrome = false;
            break;
        }
    }

    if (isPalindrome) printf("YES\n");
    else printf("NO\n");

    
    return 0;
}
