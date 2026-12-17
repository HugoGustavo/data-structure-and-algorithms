#include <bits/stdc++.h>

using namespace std;

class Node {
    public:
        string data;
        Node* prev;
        Node* next;

        Node(string data, Node* prev = nullptr, Node* next = nullptr){
            this->data = data;
            this->prev = prev;
            this->next = next;
        }
};

class BrowserHistory {
    public:
        Node* curr;

        BrowserHistory(string homepage){
            curr = new Node(homepage);
        }

        void visit(string url){
            Node* newNode = new Node(url);
            newNode->prev = curr;
            curr->next = newNode;
            curr = newNode;
        }

        string back(int step){
            Node* trav = curr;
            while( trav->prev != nullptr && step > 0 ){
                trav = trav->prev;
                step--;
            }
            curr = trav;
            return curr->data;
        }

        string forward(int step){
            Node* trav = curr;
            while( trav->next != nullptr && step > 0 ){
                trav = trav->next;
                step--;
            }

            curr = trav;
            return curr->data;
        }
};

int main() {
    
    // Initialize with the homepage
    string homepage = "gfg.org";
    BrowserHistory bh(homepage);

    string url = "google.com";
    bh.visit(url);

    url = "facebook.com";
    bh.visit(url);

    url = "youtube.com";
    bh.visit(url);

    cout << bh.back(1) << endl;

    cout << bh.back(1) << endl;

    cout << bh.forward(1) << endl;

    bh.visit("linkedin.com");

    cout << bh.forward(2) << endl;

    cout << bh.back(2) << endl;

    cout << bh.back(7) << endl;

    return 0;
}