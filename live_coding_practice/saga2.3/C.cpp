#include <stdio.h>
#include <string.h>
#include <cctype>


using ll = long long;
using namespace std;

int main(){
    char s[1002];
    if(!fgets(s, sizeof(s), stdin)) return 1;
    if(strlen(s)>0 && s[strlen(s)-1]=='\n') s[strlen(s)-1] ='\0';
    char* words[100];

    char* token = strtok(s, ", ");

    int n = 0;
    int maxLen = 0, maxID = 0;
    while(token!=nullptr){
        token[0] = toupper(static_cast<unsigned char>(token[0]));
        for (int i = 1; token[i]!='\0'; i++){
            token[i] = tolower(static_cast<unsigned char>(token[i]));
        }
        if (strlen(token)>maxLen){
            maxLen = strlen(token);
            maxID = n;
        }
        words[n++]=token;
        token = strtok(nullptr, ", ");
    }

    printf("%d\n", n);

    for (int i = 0; i<n; i++){
        printf("%d. %s\n", (i+1), words[i]);
    }

    printf("%s\n", words[maxID]);

    return 0;
}