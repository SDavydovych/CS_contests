#include <stdio.h>
#include <cstring>

using namespace std;

struct Order{
    char* name = nullptr;
    int cnt = 0;
};

struct Node{
    Order order = {};
    Node* next = nullptr;
};

// реалізуємо функції всередині окремої структури Q

struct Q{
    Node* head = nullptr;
    Node* tail = nullptr;
    int size = 0;
    int total = 0;

    void push(char* name, int cnt){
        Node* newNode = new Node;
        newNode->order = {name, cnt};
        total+=cnt;
        size++;
        if (head==nullptr){
            head = newNode;
            tail = newNode;
            return;
        }
        tail->next = newNode;
        tail = newNode;
    }

    bool pop(){
        if (head==nullptr){
            return false;
        }
        size--;
        total-=head->order.cnt;
        Node* temp = head;
        head = head->next;
        delete[] temp->order.name;
        delete temp;
        return true;
    }

    void print() const{
        Node* cur = head;
        while(cur){
            printf("%s %d\n", cur->order.name, cur->order.cnt);
            cur = cur->next;
        }
    }

    // застосується через вихід із області видимості(return 0 - завершення програми)
    ~Q(){
        while(head){
            pop();
        }
    }

};

int main(){
    int n;
    if (scanf("%d", &n)!=1 || n<1 || n>1000){
        printf("Invalid input\n");
        return 0;
    }

    Q myQ;

    for (int i = 0; i<n; i++){
        char action[10];
        if (scanf("%s", action)==0){
            printf("Invalid input\n");
            return 0;
        }
        if (strcmp(action, "ADD")==0){
            char* name = new char[100];
            int cnt;
            if(scanf("%s", name)==0 || scanf("%d", &cnt)!=1){
                printf("Invalid input\n");
                return 0;
            }
            myQ.push(name, cnt);
        }
        else if(strcmp(action, "COUNT")==0){
            if (myQ.size == 0) printf("EMPTY\n");
            else printf("%d %d\n", myQ.size, myQ.total);
        }
        else if(strcmp(action, "DONE")==0){
            if(!myQ.pop()) printf("EMPTY\n");
        }
        else if(strcmp(action, "PRINT")==0){
            myQ.print();
        }
    }

    return 0;
}