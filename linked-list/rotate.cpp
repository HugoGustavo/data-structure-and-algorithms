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

Node* rotate(Node* head, int k){
    if( k == 0 || head == nullptr ) return head;

    Node* curr = head;
    int len = 1;
    while( curr->next != nullptr ){
        len++;
        curr = curr->next;
    }

    k = k % len;
    if( k == 0 ) return head;

    curr->next = head;
    curr = head;
    for(int i = 1; i < k; i++) curr = curr->next;
    head = curr->next;
    curr->next = nullptr;

    return head;
}

void print(Node* head){
    Node* curr = head;
    while (curr != nullptr){
        cout << curr->data << " ";
        if (curr->next != NULL) cout << "-> ";
        curr = curr->next;
    }
    cout << endl;
}

int main(){
    Node *head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);

    print(head);
    head = rotate(head, 6);
    print(head);
    return 0;
}