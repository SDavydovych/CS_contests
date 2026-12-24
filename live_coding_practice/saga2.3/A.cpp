#include <stdio.h>

using namespace std;

int calc(int cur, int per){
    if (cur+per>15) return 15;
    else return cur+per;
}

int main(){
    int sum, age, card, day;

    if (scanf("%d %d %d %d", &sum, &age, &card, &day)!=4 || sum<0 || sum>1000000 || age<0 || age>120 || (card!=0 && card!=1) || day<1 || day>7){
        printf("Invalid input\n");
        return 0;
    }

    int per = 0;
    if (age<=12 || age>=60){
        per = calc(per, 10);
    }

    switch (day)
    {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        break;
    case 6:
    case 7:
        per = calc(per, 5);
        break;
    }

    if (card==1){
        per = calc(per, 3);
    }

    if (sum>=100000){
        per = calc(per, 2);
    }

    printf("%d\n%d\n%d\n", per, sum*per/100, sum-sum*per/100);

    return 0;
}