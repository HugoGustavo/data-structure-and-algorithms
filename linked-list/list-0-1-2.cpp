#include <iostream>
#include <vector>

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

Node* segregate(Node* head){
    vector<int> counter(3, 0);

    Node* curr = head;
    while( curr != nullptr ){
        counter[curr->data]++;
        curr = curr->next;
    }

    curr = head;
    int idx = 0;
    while( curr != nullptr ){
        if( counter[idx] == 0 ) idx++;
        else {
            curr->data = idx;
            counter[idx]--;
            curr = curr->next;
        }
    }

    return head;
}


void print(Node* head){
    Node* curr = head;
    while (curr != nullptr) {
        cout << curr->data;
        if (curr->next != nullptr){
            cout << " -> ";
        }
        curr = curr->next;
    }
    cout << endl;
}

int main(){
    Node *head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(2);
    head->next->next->next = new Node(1);
    head->next->next->next->next = new Node(2);
    head->next->next->next->next->next = new Node(0);
    head->next->next->next->next->next->next = new Node(2);
    head->next->next->next->next->next->next->next = new Node(2);

    print(head);
    head = segregate(head);
    print(head);

    return 0;
}