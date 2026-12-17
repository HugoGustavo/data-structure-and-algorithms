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

Node* removeNthFromEnd(Node* head, int n){
    Node* fast = head;
    Node* slow = head;

    for(int i = 0; i < n; i++){
        if( fast == nullptr ) return head;
        fast = fast->next;
    }

    if( fast == nullptr ){
        Node* newHead = head->next;
        delete(head);
        head = nullptr;
        return newHead;
    }

    while ( fast->next != nullptr){
        slow = slow->next;
        fast = fast->next;
    }

    Node* nodeToDelete = slow->next;
    slow->next = slow->next->next;
    delete(nodeToDelete);
    nodeToDelete = nullptr;

    return head;
}

void print(Node* node) {
    Node* curr = node;
    while (curr != nullptr) {
        cout << curr->data;
        if( curr->next ) cout << "->";
        curr = curr->next;
    }
    cout << endl;
}

int main() {
    // Create a hard-coded linked list: 
    // 1 -> 2 -> 3 -> 4 -> 5
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);
    int N = 2;

    print(head);
    head = removeNthFromEnd(head, N);
    print(head);  

    return 0;
}