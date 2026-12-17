#include <bits/stdc++.h>

using namespace std;

class Node {
    public:
        int data;
        Node* left;
        Node* right;

        Node(int data, Node* left = nullptr, Node* right = nullptr){
            this->data = data;
            this->left = left;
            this->right = right;
        }
};

void inorder(Node* root, vector<int>& ans){
    if( root == nullptr ) return;
    inorder(root->left, ans);
    ans.push_back(root->data);
    inorder(root->right, ans);
}

void preorderFill(Node* root, vector<int>& inorder, int& index){
    if( root == nullptr ) return;
    root->data = inorder[index++];
    preorderFill(root->left, inorder, index);
    preorderFill(root->right, inorder, index);
}

void convertBSTtoMinHeap(Node* root){
    vector<int> arr;
    inorder(root, arr);
    int index = 0;
    preorderFill(root, arr, index);
}

void print(Node* root) {
    if (root == nullptr) {
        return;
    }
    queue<Node*> q;
    q.push(root);
    while( ! q.empty() ){
        Node* node = q.front(); q.pop();
        cout << node->data;
        if( node->left ) q.push(node->left);
        if( node->right ) q.push(node->right);
        if( !q.empty() ) cout << " ";
    }
    cout << endl;
}

int main() {
    // Constructing the Binary Search Tree (BST)
    //          4
    //        /   \
    //       2     6
    //      / \   / \
    //     1   3 5   7
    Node* root = new Node(4);
    root->left = new Node(2);
    root->right = new Node(6);
    root->left->left = new Node(1);
    root->left->right = new Node(3);
    root->right->left = new Node(5);
    root->right->right = new Node(7);

    print(root);
    convertBSTtoMinHeap(root);
    print(root);

    return 0;
}