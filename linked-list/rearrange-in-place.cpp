#include <bits/stdc++.h>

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

Node* reverse(Node* head){
    Node* prev = nullptr;
    Node* curr = head;
    Node* next = nullptr;

    while( curr != nullptr ){
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }

    return prev;
}

void print(Node* head){
    Node* curr = head;
    while( curr != nullptr ){
        cout << curr->data;
        if( curr->next != nullptr )
            cout << "->";
        curr = curr->next;
    }
    cout << endl;
}

Node* reorder(Node* head){
    Node* slow = head;
    Node* fast = head->next->next;
    while( fast && fast->next ){
        slow = slow->next;
        fast = fast->next->next;
    }

    Node* head1 = head;
    Node* head2 = slow->next;
    slow->next = NULL;

    head2 = reverse(head2);
    
    Node* dummy = new Node(-1);
    Node* curr = dummy;
    while( head1 || head2 ){
        if( head1 ){
            curr->next = head1;
            curr = curr->next;
            head1 = head1->next;
        }
        if( head2 ){
            curr->next = head2;
            curr = curr->next;
            head2 = head2->next;
        }
    }

    Node* res = dummy->next;
    delete(dummy);
    dummy = nullptr;
    return res;
}

int main() {
  
     // singly linked list 1->2->3->4->5
    Node *head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5); 
    
    print(head);
    head = reorder(head); 
    print(head);
    return 0;
}