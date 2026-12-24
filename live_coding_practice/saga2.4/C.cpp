#include <stdio.h>

using namespace std;

struct Store{
    char *name = nullptr;
    int cost = 0;

    ~Store(){
        delete[] name;
    }
};

int main(){
    int s, p;
    if(scanf("%d %d", &s, &p)!=2 || s<1 || p<1 || s>100 | p>100) return 0;

    Store *stores = new Store[s];

    int max = 0;
    int min = 1e6;
    for (int i = 0; i<s; i++){
        char *buf = new char[21];
        if (scanf("%s", buf)==0){
            delete[] stores;
            return 0;
        }
        stores[i].name = buf;
        int sum = 0;
        for (int j = 0; j<p; j++){
            int num;
            if(scanf("%d", &num)!=1 || num<1 || num>1e6){
                delete[] stores;
                return 0;
            }
            sum+=num;
        }
        stores[i].cost = sum;
        if (sum>max) max = sum;
        if (sum<min) min = sum;
    }

    for (int i = 0; i<s; i++){
        for (int j = i; j<s; j++){
            if (stores[i].cost>stores[j].cost){
                char* temp1 = stores[i].name;
                int temp2 = stores[i].cost;
                stores[i].name = stores[j].name;
                stores[i].cost = stores[j].cost;
                stores[j].name = temp1;
                stores[j].cost = temp2;
            }
        }
    }

    for (int i = 0; i<s; i++){
        printf("%s %d\n", stores[i].name, stores[i].cost);
    }
    printf("%d\n", max-min);

    delete[] stores;

    return 0;
}