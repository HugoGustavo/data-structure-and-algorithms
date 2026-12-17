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

int countNodes(Node* head){
    int res = 1;
    Node* curr = head;
    while( curr->next != head ){
        res++;
        curr = curr->next;
    }
    return res;
}

int lengthOfLoop(Node* head){
    Node* slow = head;
    Node* fast = head;

    while( slow != nullptr && fast != nullptr && fast->next != nullptr ){
        slow = slow->next;
        fast = fast->next->next;
        if( slow == fast ) return countNodes(slow);
    }
    return 0;
}

int main() {
  	Node* head = new Node(25);
    head->next = new Node(14);
    head->next->next = new Node(19);
    head->next->next->next = new Node(33);
    head->next->next->next->next = new Node(10);
    head->next->next->next->next->next = head->next->next;
    cout << lengthOfLoop(head) << endl;
    return 0;
}

