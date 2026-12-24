#include <iostream>

using namespace std;

template <typename T>
struct Node{
    Node* next = nullptr;
    T data;
};


template <typename T>
struct CustomStack{
    Node<T>* head = nullptr;

    ~CustomStack(){
        Node<T>* current = head;
        while (current != nullptr){
            Node<T>* temp = current;
            current = current->next;
            delete temp;
        }
        delete current;

        head = nullptr;
    };

    void push(T val){
        if (head == nullptr){
            head = new Node<T>;
            head->data = val;
            return;
        }
        Node<T>* newNode = new Node<T>{head->next, val};
        head = new Node<T>;
        head->data = val;
        head->next = temp->next;
    };

    bool pop(T& outVal){
        if (head==nullptr) return false;
        Node<T>* temp = head;
        head = head->next;
        delete temp;
        return true;
    };

    int removeGreaterThan(T limit){
        if (head==nullptr) return 0;
        
        int count = 0;
        Node<T>* current = head;
        while (current->next != nullptr){
            Node<T>* temp = current->next;
            if (temp->data < limit){
                current->next = temp->next;
                delete temp;
                count++;
            }
            current = current->next;
        }

        if (head->data < limit){
            Node<T>* temp = head;
            head = head->next;
            delete temp;
            count++;
        }

        return count;
    };

    void print() const{
        Node<T>* current = head;
        while (current->next!=nullptr){
            cout << current->data << " ";
            current = current->next;
        }
        cout << "\n";
    }
};

int main(){
    CustomStack<double> myStack;

    myStack.push(1.5);
    myStack.push(8.2);
    myStack.push(3.0);
    myStack.push(9.1);
    myStack.push(5.6);
    
    myStack.print();
    return 0;
}