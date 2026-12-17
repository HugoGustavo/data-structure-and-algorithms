#include <iostream>
#include <vector>
#include <queue>
#include <string>
#include <algorithm>

using namespace std;

class Node {
    public:
        int freq;
        int index;
        Node* left;
        Node* right;

        Node(int freq, int index){
            this->freq = freq;
            this->index = index;
            this->left = nullptr;
            this->right = nullptr;
        }

        Node(Node* left, Node* right){
            this->freq = left->freq + right->freq;
            this->index = min(left->index, right->index);
            this->left = left;
            this->right = right;
        }
};


class Compare {
    public:
        bool operator()(Node* a, Node* b){
            if( a->freq != b->freq ){
                return a->freq > b->freq;
            }
            return a->index > b->index;
        }
};

void preOrder(Node* root, vector<string>& ans, string curr){
    if( root == nullptr ) return;
    if( root->left == nullptr && root->right == nullptr ){
        if( curr == "" ) curr = "0";
        ans.push_back(curr);
        return;
    }
    preOrder(root->left, ans, curr + '0');
    preOrder(root->right, ans, curr + '1');
}

vector<string> huffmanCodes(string& s, vector<int> freq){
    priority_queue<Node*, vector<Node*>, Compare> pq;
    for(int i = 0; i < freq.size(); i++){
        Node* node = new Node(freq[i], i);
        pq.push(node);
    }

    if( freq.size() == 1 ) return {"0"};

    while( pq.size() >= 2 ){
        Node* left = pq.top(); pq.pop();
        Node* right = pq.top(); pq.pop();
        Node* node = new Node(left, right);
        pq.push(node);
    }

    Node* root = pq.top();
    vector<string> ans;
    preOrder(root, ans, "");
    return ans;
}

int main() {
    string s = "abcdef";
    vector<int> freq = {5, 9, 12, 13, 16, 45};
    vector<string> ans = huffmanCodes(s, freq);
    for (int i = 0; i < ans.size(); i++) {
        cout << ans[i] << " ";
    }
    cout << endl;
    return 0;
}