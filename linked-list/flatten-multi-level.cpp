#include <bits/stdc++.h>

using namespace std;

class Node {
    public:
        int data;
        Node* next;
        Node* down;
        Node(int data, Node* next = nullptr, Node* down = nullptr){
            this->data = data;
            this->next = next;
            this->down = down;
        }
};

void flatten(Node* head){
    if( head == nullptr ) return;

    stack<Node*> st;
    st.push(head);
    Node* prev = nullptr;

    while( ! st.empty() ){
        Node* curr = st.top(); st.pop();
        if( curr->next ) st.push(curr->next);
        if( curr->down ) st.push(curr->down);
        if( prev ) prev->next = curr;
        prev = curr;
    }
}

void print(Node* head){
    Node* curr = head;
    while( curr ){
        cout << curr->data;
        if( curr->next ) cout << " -> ";
        curr = curr->next;
    }
    cout << endl;
}

int main() {
    // Create a hard coded multi-linked list.
    // 5 -> 10 -> 19 -> 28
    // |           |
    // 7           22
    // |           |
    // 8           50
    // |
    // 30

    Node *head = new Node(5);
    head->down = new Node(7);
    head->down->down = new Node(8);
    head->down->down->down = new Node(30);
    head->next = new Node(10);
    head->next->next = new Node(19);
    head->next->next->down = new Node(22);
    head->next->next->down->down = new Node(50);
    head->next->next->next = new Node(28);
    flatten(head);
    print(head);
    return 0;
}