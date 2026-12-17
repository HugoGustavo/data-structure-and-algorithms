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

Node* reverse(Node* head){
    Node* prev = nullptr;
    Node* curr = head;

    while( curr != nullptr ){
        Node* next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }

    return prev;
}

bool isEqual(Node* head1, Node* head2){
    Node* curr1 = head1;
    Node* curr2 = head2;
    while( curr1 != nullptr && curr2 != nullptr ){
        if( curr1->data != curr2->data ) return false;
        curr1 = curr1->next;
        curr2 = curr2->next;
    }
    return true;
}

bool isPalindrome(Node* head){
    if( head == nullptr || head->next == nullptr ) return true;

    Node* slow = head;
    Node* fast = head;
    while( fast != nullptr && fast->next != nullptr ){
        slow = slow->next;
        fast = fast->next->next;
    }

    Node* head1 = head;
    Node* head2 = reverse(slow->next);
    slow->next = nullptr;

    bool ans = isEqual(head1, head2);

    head2 = reverse(head2);
    slow->next = head2;

    return ans;
}

int main() {
    // Linked list : 1->2->3->2-> 1
    Node head(1);
    head.next = new Node(2);
    head.next->next = new Node(3);
    head.next->next->next = new Node(2);
    head.next->next->next->next = new Node(1);
  
    bool result = isPalindrome(&head);

    if (result)
        cout << "true\n";
    else
        cout << "false\n";

    return 0;
}