#include<iostream>
#include<algorithm>
#include<string>
#include<cstring>
#include<cctype>

using namespace std;

using ll = long long;
const int JURBINKA = 0;

struct QNode{
    int pr;
    int lunch;
    int wait;
    int id;
    QNode* next;
};

int main(){
    int n;
    cin >> n;
    QNode *head = nullptr;
    int count = 0;
    QNode list[n];
    for (int s = 0; s<3; s++){
        for (int i = 0; i<n; i++){
            if (s==0) {
                cin >> list[i].pr;
                list[i].id = i+1;
            }
            if (s==1){
                cin >> list[i].lunch;
            } if (s==2){
                cin >> list[i].wait;
            }
        }
    }

    for (int i = 0; i<n; i++){
        int pr = list[i].pr;
        int lunch = list[i].lunch;
        int wait = list[i].wait;
        QNode* current = head;
        if (head==nullptr){
            head = new QNode{pr,lunch,wait, (i+1), nullptr};
            continue;
        }
        while(current->next!=nullptr && pr > current->next->pr) current=current->next;

        QNode *newnode = new QNode{pr,lunch,wait, (i+1), nullptr};
        newnode->next = current->next;
        current->next = newnode;
    };

    int time = 0;
    string ans = "";
    QNode *current = head;
    while (current!=nullptr){
        QNode* temp = current;
        if (time <= (current->pr+current->wait))
            time = max(time+current->lunch, current->pr+current->lunch);
            
            ans+=to_string(temp->id)+" ";
            count++;
        current = current->next;
        delete temp;
    }

    cout << count << "\n";
    cout << ans;

    return JURBINKA;
}