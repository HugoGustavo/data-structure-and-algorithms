#include <bits/stdc++.h>

using namespace std;

class Node {
    public:
        Node* children[26];
        bool isLeaf;

        Node(){
            for(int i = 0; i < 26; i++)
                children[i] = nullptr;
            isLeaf = false;
        }
};

void insert(Node* root, const string& key){
    Node* curr = root;
    for(char ch : key){
        int idx = ch - 'a';
        if( curr->children[idx] == nullptr)
            curr->children[idx] = new Node;
        curr = curr->children[idx];
    }
    curr->isLeaf = true;
}

bool find(Node* root, const string& key){
    Node* curr = root;
    for(char ch : key){
        int idx = ch - 'a';
        if( curr->children[idx] == nullptr ) return false;
        curr = curr->children[idx];
    }
    return curr->isLeaf;
}

bool isPrefix(Node* root, const string& key){
    Node* curr = root;
    for(char ch : key){
        int idx = ch - 'a';
        if( curr->children[idx] == nullptr ) return false;
        curr = curr->children[idx];
    }
    return true;
}

int main(){
    Node* root = new Node();
    vector<string> arr = {"and", "ant", "do", "dad"};
    for(const string& s : arr) insert(root, s);

    cout << "find" << endl;
    vector<string> keys = {"do", "gee", "bat"};
    for(const string& s : keys ){
        cout << s << " -> ";
        if( find(root, s) ) cout << "true" << endl;
        else cout << "false" << endl;
    }
    cout << endl;

    cout << "isPrefix" << endl;
    vector<string> prefix = {"ge", "ba", "do", "de"};
    for(const string& s : prefix){
        cout << s << " -> ";
        if( isPrefix(root, s) ) cout << "true" << endl;
        else cout << "false" << endl;
    }
    cout << endl;

    return 0;
}