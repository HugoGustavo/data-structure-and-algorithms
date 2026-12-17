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

bool detectLoop(Node* head){
    Node* slow = head;
    Node* fast = head;

    while( slow && fast && fast->next ){
        slow = slow->next;
        fast = fast->next->next;
        if( slow == fast ) return true;
    }

    return false;
}

int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = head;

    if (detectLoop(head))
        cout << "true\n";
    else
        cout << "false\n";

    return 0;
}