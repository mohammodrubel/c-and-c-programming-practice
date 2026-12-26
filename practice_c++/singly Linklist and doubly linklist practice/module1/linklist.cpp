
#include <bits/stdc++.h>
using namespace std;

// Linked List class
class Node {
public:
    int val;
    Node* next;

    Node(int val) {
        this->val = val;
        this->next = NULL;
    }
};

// Print Linked List
void print_linked_list(Node* head) {
    Node* temp = head;

    while (temp != NULL) {
        cout << temp->val << endl;
        temp = temp->next;
    }
}

// Insert at Head
void insert_at_linked_list_head(Node* &head, int val) {
    Node* newNode = new Node(val);
    newNode->next = head;
    head = newNode;
}

// Insert at Tail
void insert_at_linked_list_tail(Node* &head, int val) {
    Node* newNode = new Node(val);

    if (head == NULL) {
        head = newNode;
        return;
    }

    Node* temp = head;

    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = newNode;
}

// Insert at Any Position (1-based index)
void insert_at_any_position(Node* &head, int index, int value) {

    if (index < 1) return;

    if (index == 1) {
        insert_at_linked_list_head(head, value);
        return;
    }

    Node* temp = head;

    for (int i = 1; i < index - 1 && temp != NULL; i++) {
        temp = temp->next;
    }

    if (temp == NULL) return;

    Node* newNode = new Node(value);

    newNode->next = temp->next;
    temp->next = newNode;
}

int main() {
    Node* head = new Node(10);
    Node* a = new Node(20);
    Node* b = new Node(30);

    // Connection
    head->next = a;
    a->next = b;

    insert_at_linked_list_head(head, 100);
    insert_at_linked_list_tail(head, 200);
    insert_at_any_position(head, 2, 200);

    print_linked_list(head);

    return 0;
}
