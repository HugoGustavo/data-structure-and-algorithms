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

class Trie {
    public:
        Node* root;
        Trie(){
            root = new Node();
        }

        void insert(const string& s){
            Node* curr = root;
            for( char ch : s ){
                int idx = ch - 'a';
                if( curr->children[idx] == nullptr )
                    curr->children[idx] = new Node();
                curr = curr->children[idx];
            }
            curr->isLeaf = true;
        }

        bool allPrefixesExist(const string& s){
            Node* curr = root;
            for( char ch : s ){
                int idx = ch - 'a';
                curr = curr->children[idx];
                if( !curr || !curr->isLeaf ) return false;
            }
            return true;
        }
};

string longestString(vector<string>& arr){
    Trie trie;

    for(const string& word : arr) trie.insert(word);

    string result;
    for(const string& word : arr){
        if( trie.allPrefixesExist(word) ){
            if( word.length() > result.length() || (word.length() == result.length() && word < result) ){
                result = word;
            }
        }
    }

    return result;
}

int main() {
    vector<string> arr = {"ab", "a", "abc", "abd"};
    cout << longestString(arr) << endl;
    return 0;
}