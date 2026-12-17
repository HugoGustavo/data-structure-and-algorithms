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

Node* intersectPoint(Node* head1, Node* head2){
    if( ! head1 || ! head2 ) return nullptr;

    Node* temp = head1;
    while( temp->next != nullptr ) temp = temp->next;
    temp->next = head2;

    Node* slow = head1;
    Node* fast = head1;

    while( fast && fast->next ){
        slow = slow->next;
        fast = fast->next->next;

        if( slow == fast ){
            slow = head1;
            while( slow != fast ){
                slow = slow->next;
                fast = fast->next;
            }
            return slow;
        }
    }

    return nullptr;
}

int main() {
    // first list: 10 -> 15 -> 30
    Node *head1 = new Node(10);
    head1->next = new Node(15);
    head1->next->next = new Node(30);

    // second list: 3 -> 6 -> 9 -> 15 -> 30
    Node *head2 = new Node(3);  
    head2->next = new Node(6);
    head2->next->next = new Node(9);
  
    // intersection at node with value 15
    head2->next->next->next = head1->next;

    Node *interPt = intersectPoint(head1, head2);
    if (interPt == nullptr)
        cout << "-1";
    else
        cout << interPt->data << endl;
}