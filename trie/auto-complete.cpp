#include <bits/stdc++.h>

using namespace std;

class Node{
    public:
        Node* children[26];
        bool isLeaf;

        Node(){
            for(int i = 0; i < 26; i++) children[i] = nullptr;
            isLeaf = false;
        }
};

class Trie {
    public:
        Node* root;

        Trie(){
            root = new Node();
        }

        bool insert(const string& key){
            Node* curr = root;
            for( char ch : key ){
                int idx = ch - 'a';
                if( curr->children[idx] == nullptr )
                    curr->children[idx] = new Node();
                curr = curr->children[idx];
            }

            if( curr->isLeaf ) return false;
            curr->isLeaf = true;
            return true;
        }

        vector<string> suggestion(const string& key){
            Node* curr = root;
            for(char ch : key){
                int idx = ch - 'a';
                if( curr->children[idx] == nullptr ) return {};
                curr = curr->children[idx];
            }
            vector<string> res;
            string prefix = key;
            preOrder(curr, prefix, res);
            return res;
        }

        void preOrder(Node* curr, string& key, vector<string>& res){
            if( curr->isLeaf ) res.push_back(key);

            for(int i = 0; i < 26; i++){
                if ( ! curr->children[i] ) continue;
                key.push_back( char ('a' + i ) );
                preOrder(curr->children[i], key, res);
                key.pop_back();
            }
        }

};

int main(){
    Trie* trie = new Trie;
    trie->insert("hello");
    trie->insert("dog");
    trie->insert("hell");
    trie->insert("cat");
    trie->insert("a");
    trie->insert("hel");
    trie->insert("help");
    trie->insert("helps");
    trie->insert("helping");

    vector<string> suggestion = trie->suggestion("hel");
    for(auto it : suggestion){
        cout << it <<  endl;
    }

    return 0;
}