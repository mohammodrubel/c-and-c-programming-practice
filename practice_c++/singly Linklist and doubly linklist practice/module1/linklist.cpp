
#include <bits/stdc++.h>
using namespace std;

// Linked List class
class Node {
public:
    int val;
    Node* next;

    Node(int val){
        this->val = val;
        this->next = NULL;
    }
};

void print_linklist(Node* head){
    Node* temp = head;

    while(temp != NULL){
        cout << temp->val << endl;
        temp = temp->next;
    }
}

void insert_At_linklist_head(Node* &head, int val){
    Node* newNode = new Node(val);
    newNode->next = head;
    head = newNode;
}

void insert_at_linklist_tail(Node* &head, int val){
    Node* newnode = new Node(val);

    if(head == NULL){
        head = newnode;
        return;
    }

    Node* temp = head;

    while(temp->next != NULL){
        temp = temp->next;
    }

    temp->next = newnode;
}

int main() {
    Node* head = new Node(10);
    Node* a = new Node(20);
    Node* b = new Node(30);

    // Connection
    head->next = a;
    a->next = b;

    insert_At_linklist_head(head, 100);
    insert_at_linklist_tail(head, 200);

    print_linklist(head);

    return 0;
}
