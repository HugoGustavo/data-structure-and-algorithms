#include <iostream>
#include <vector>

using namespace std;

class Node {
    public:
        Node* children[2];
        int count;
        
        Node(){
            for(int i = 0; i < 2; i++) children[i] = nullptr;
            count = 0;
        }
};

class Trie{
    public:
        Node* root;

        Trie(){
            root = new Node();
        }

        void insert(int n){
            Node* curr = root;
            for(int i = 31; i >= 0; i--){
                bool bit = (n >> i) & 1;
                if( curr->children[bit] == nullptr )
                    curr->children[bit] = new Node();
                curr = curr->children[bit];
                curr->count++;
            }
        }

        int countSmaller(int n, int k){
            int res = 0;
            Node* curr = root;
            for(int i = 31; i >= 0 && curr; i--){
                int nBit = (n >> i) & 1;
                int kBit = (k >> i) & 1;
                Node* same = curr->children[nBit];
                Node* opposite = curr->children[!nBit];
                if( kBit ){
                    if (same) res += same->count;
                    curr = opposite;
                } else {
                    curr = same;
                }
            }
            return res;
        }

        int countPairs(vector<int>&arr, int k){
            int res = 0;
            int n = arr.size();
            for(int i = 0; i < n; i++){
                res += countSmaller(arr[i], k);
                insert(arr[i]);
            }
            return res;
        }
};

int main(){
    Trie* trie = new Trie(); 
    vector<int>arr = {3, 5, 6, 8}; 
    int k = 7; 
    cout << (trie->countPairs(arr, k)) << endl; 
}