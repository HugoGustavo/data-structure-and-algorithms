#include <iostream>
#include <stack>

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
    stack<Node*> st;
    Node* temp = head;
    while( temp != nullptr ){
        st.push(temp);
        temp = temp->next;
    }

    Node* dummy = new Node(-1);
    temp = dummy;
    while( !st.empty() ){
        temp->next = st.top(); st.pop();
        temp = temp->next;
    }
    temp->next = nullptr;

    Node* res = dummy->next;
    delete(dummy);
    return res;
}

void printList(Node *head) {
    Node* node = head;
    while (node != nullptr) {
        cout << node->data;
        if (node->next)
            cout << " -> ";
        node = node->next;
    }
    cout << endl;
}

int main() {
    Node *head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);

    printList(head);

    head = reverse(head);
    printList(head);

    return 0;
}