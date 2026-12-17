#include <bits/stdc++.h>

using namespace std;

class Node {
    public:
        Node* children[26];
        bool isLeaf;

        Node(){
            for(int i = 0; i < 26; i++) children[i] = nullptr;
            isLeaf = false;
        }
};

int countSubs(string& s){
    Node* trie = new Node();
    int count = 0;

    for(int i = 0; i < s.length(); i++){
        Node* curr = trie;
        for(int j = i; j < s.length(); j++){
            int idx = s[j] - 'a';
            if( curr->children[idx] == nullptr ){
                curr->children[idx] = new Node();
                curr->isLeaf = true;
                count++;
            }
            curr = curr->children[idx];
        }
    }

    return count;
}

int main(){
    string s="abcd";
    int count = countSubs(s);
    cout << count<< endl;
    return 0;
}