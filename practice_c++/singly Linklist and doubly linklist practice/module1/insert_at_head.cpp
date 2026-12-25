#include <bits/stdc++.h>
using namespace std;

class Node {
    public:
        int val;
        Node* next;


    // construct
    Node(int val){
        this->val = val;
        this->next = NULL;
    }

};
// INSERT AT HEAD 
void insert_at_head(Node* &head,int val){
    Node* newNode = new Node(val);
    newNode->next = head;
    head = newNode;
}

// INSERT AT TAIL
void insert_at_tail(Node* &head,int val){
    Node* newNode = new Node(val);
    Node* temp = head ;
     while(temp->next != NULL){
        temp = temp->next;
    }
    temp->next = newNode;
}

// PRINT    
void print_linklist(Node* head){
    Node* temp = head;
    while(temp != NULL){
        cout << temp->val << endl;
        temp = temp->next;
    }
}

int main() {
    Node* head = new Node(10);
    Node* a = new Node(20);
    Node* b = new Node(30);

    // connection 
    head->next = a;
    a->next = b;

    insert_at_head(head,5);
    insert_at_tail(head,500);
    print_linklist(head);

    return 0;
}
