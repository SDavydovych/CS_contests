#include <iostream>
#include <cstring>
#include <cctype>

using namespace std;

void handleString(char *input, char *output, int n, int cur){
    if (cur>= 255) return;
    if (isdigit(input[cur])) cur++;
    else if (input[cur]!=input[cur+1]) {
        output[n] = input[cur];
        n++;
        cur++;
    } else cur++;
    handleString(input, output, n, cur);
}

int main(){
    char* sentence = new char[256];

    fgets(sentence, 255, stdin);

    char* ans = new char[256];
    handleString(sentence, ans, 0, 0);

    cout << ans << "\n";

    delete ans;
    delete sentence;

    return 0;
}