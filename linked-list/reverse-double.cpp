#include <iostream>

using namespace std;

class Node {
    public:
        int data;
        Node* prev;
        Node* next;
        Node(int data, Node* prev = nullptr, Node* next = nullptr){
            this->data = data;
            this->prev = prev;
            this->next = next;
        }
};

Node* reverse(Node* head){
    if( head == nullptr || head->next == nullptr ){
        return head;
    }

    Node* prev = nullptr;
    Node* curr = head;

    while( curr != nullptr ){
        prev = curr->prev;
        curr->prev = curr->next;
        curr->next = prev;
        curr = curr->prev;
    }

    return prev->prev;
}

void printList(Node *node) {
    while (node != nullptr) {
        cout << node->data;
        if(node->next != nullptr){
            cout << " <-> ";
        }
        node = node->next;
    }
    cout << endl;
}

int main() {
  
    Node *head = new Node(1);
    head->next = new Node(2);
    head->next->prev = head;
    head->next->next = new Node(3);
    head->next->next->prev = head->next;
   
    printList(head);
    head = reverse(head);
    printList(head);
    return 0;
}