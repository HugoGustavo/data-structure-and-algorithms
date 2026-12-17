#include <iostream>

using namespace std;

class Node {
    public:
        int data;
        Node* next;

        Node(int data, Node* next = nullptr){
            this->data = data;
            this->next = next;
        }
};

Node* reverseKGroup(Node* head, int k){
    if( head == nullptr ) return head;

    Node* curr = head;
    Node* newHead = nullptr;
    Node* tail = nullptr;
    while( curr != nullptr ){
        Node* headGroup = curr;
        Node* prev = nullptr;
        Node* next = nullptr;
        int count = 0;
        
        while( curr != nullptr && count < k ){
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
            count++;
        }

        if( newHead == nullptr ) newHead = prev;
        if( tail != nullptr ) tail->next = prev;
        tail = headGroup;
    }

    return newHead;
}

void printList(Node *head) {
    Node *curr = head;
    while (curr != nullptr) {
        cout << curr->data;
        if(curr->next != NULL){
            cout << " -> ";
        }
        curr = curr->next;
    }
    cout << endl;
}

int main() {
    Node *head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);

    printList(head);
    head = reverseKGroup(head, 3);
    printList(head);

    return 0;
}