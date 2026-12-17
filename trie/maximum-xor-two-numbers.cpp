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

class Trie {
    public:
        Node* root;
        Trie(){
            root = new Node();
        }

        void insert(int n){
            Node* curr = root;
            for(int i = 31; i >= 0; i-- ){
                int bit = ( n >> i ) & 1;
                if( curr->children[bit] == nullptr)
                    curr->children[bit] = new Node();
                curr = curr->children[bit];
            }
        }

        int findXOR(int n){
            Node* curr = root;
            int res = 0;

            for(int i = 31; i >= 0; i--){
                int bit = ( n >> i ) & 1;
                if( curr->children[!bit] ){
                    bit = !bit;
                    res |= 1 << i;
                }
                curr = curr->children[bit];
            }

            return res;

        }

        int maxXOR(vector<int>& arr){
            int res = 0;
            insert(arr[0]);
            for(int i = 1; i < arr.size(); i++){
                res = max(findXOR(arr[i]), res);
                insert(arr[i]);
            }
            return res;
        }
};

int main() {
    vector<int> arr = {26, 100, 25, 13, 4, 14};
    Trie* trie = new Trie();
    cout << trie->maxXOR(arr) << endl;
    return 0;
}