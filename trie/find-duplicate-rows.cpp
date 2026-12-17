#include <bits/stdc++.h>

using namespace std;

class Node {
    public:
        Node* children[2];
        bool isLeaf;

        Node(){
            for(int i = 0; i < 2; i++) children[i] = nullptr;
            isLeaf = false;
        }
};

bool insert(Node* root, vector<int>& row){
    Node* curr = root;
    for(int i = 0; i < row.size(); i++){
        if( curr->children[row[i]] == nullptr )
            curr->children[row[i]] = new Node();
        curr = curr->children[row[i]];
    }

    if( curr->isLeaf ) return false;
    
    curr->isLeaf = true;
    return true;

}

vector<int> repeatedRows(vector<vector<int>>& matrix){
    vector<int> result;
    Node* trie = new Node();
    for(int i = 0; i < matrix.size(); i++){
        if( ! insert(trie, matrix[i]) ){
            result.push_back(i);
        }
    }
    return result;
}

int main() {
    vector<vector<int>> matrix = {
        {1, 1, 0, 1, 0, 1},
        {0, 0, 1, 0, 0, 1},
        {1, 0, 1, 1, 0, 0},
        {1, 1, 0, 1, 0, 1},
        {0, 0, 1, 0, 0, 1},
        {0, 0, 1, 0, 0, 1}
    };

    vector<int> duplicates = repeatedRows(matrix);
    for (int idx : duplicates) {
        cout << idx + 1 << " ";
    }
    cout << endl;

    return 0;
}