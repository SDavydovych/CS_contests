#include <iostream>

using namespace std;

bool mystrcmp(char* s1, char* s2){
    int i = 0;
    while(s1[i] && s1[i]==s2[i]) i++;
    if (s1[i]) return false;
    else return true;
}

void printstr(char* s){
    int i = 0;
    while(s[i]){
        cout << s[i];
        i++;
    }
}

struct Order{
    char* name = nullptr;
    int cnt = 0;
};

struct Node{
    Order data = {};
    Node* next = nullptr;
};

struct Q{
    Node* head = nullptr;
    Node* tail = nullptr;
    int totalCNT = 0;
    int size = 0;

    void push(char* name, int cnt){
        size++;
        totalCNT+=cnt;

        Node* newNode = new Node;
        newNode->data.name = name;
        newNode->data.cnt = cnt;
        if (head==nullptr){
            head = newNode;
            tail = newNode;
            return;
        }
        tail->next = newNode;
        tail = newNode;
    }

    bool pop(){
        size--;

        if (head==nullptr) return false;
        Node* temp = head;
        head = head->next;
        totalCNT-=temp->data.cnt;

        delete[] temp->data.name;
        delete temp;
        return true;
    }

    void clear(){
        Node* cur = head;
        while(cur){
            Node*temp = cur;
            cur=cur->next;
            delete[] temp->data.name;
            delete temp;
        }
        head = nullptr;
        tail = nullptr;
    }
};


int main(){
    int n;
    cin >> n;
    char* ADD = "ADD";
    char* COUNT = "COUNT";
    char* DONE = "DONE";
    char* PRINT = "PRINT";

    Q myQ;

    for (int i = 0; i<n; i++){
        char* action;
        cin >> action;

        if (mystrcmp(action, ADD)){
            char* name = new char[100];
            int cnt;
            cin >> name >> cnt;
            myQ.push(name, cnt);
        } else if (mystrcmp(action, COUNT)){
            cout << myQ.size << " " << myQ.totalCNT << "\n";
        } else if (mystrcmp(action, DONE)){
            if (!myQ.pop()) cout << "EMPTY\n";
        } else if (mystrcmp(action, PRINT)){
            if (myQ.size == 0){
                cout << "EMPRY\n";
                continue;
            }
            Node* cur = myQ.head;
            while (cur){
                printstr(cur->data.name);
                cout << " " << cur->data.cnt << "\n";
                cur = cur->next;
            }

        }
    }

    myQ.clear();

    return 0;
}