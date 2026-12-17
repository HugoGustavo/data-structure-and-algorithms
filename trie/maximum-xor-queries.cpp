#include <bits/stdc++.h>

using namespace std;

class Node {
    public:
        Node* children[2];

        Node(){
            for(int i = 0; i < 2; i++) children[i] = nullptr;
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
            for(int i = 31; i >= 0; i--){
                int bit = ( n >> i ) & 1;
                if( curr->children[bit] == nullptr ){
                    curr->children[bit] = new Node();
                }
                curr = curr->children[bit];
            }
        }

        int maximumXor(int n){
            Node* curr = root;
            int res = 0;
            for(int i = 31; i >= 0; i--){
                int bit = (n >> i) & 1;
                if( curr->children[!bit] ){
                    bit = !bit;
                    res |= (1 << i);
                }
                curr = curr->children[bit];
            }
            return res;
        }
};

vector<int> maxXor(vector<int>& arr, vector<vector<int>>& queries){
    int n = arr.size();
    int q = queries.size();
    vector<int> ans(q);
    vector<vector<int>> qry;

    sort(arr.begin(), arr.end());
    for(int i = 0; i < q; i++){
        qry.push_back({ queries[i][1], queries[i][0], i});
    }

    sort(qry.begin(), qry.end());

    int j = 0;
    Trie* trie = new Trie();

    for (int i = 0; i < q; i++) {
        while (j < arr.size() && arr[j] <= qry[i][0]) {
            trie->insert(arr[j++]);
        }

        if (j == 0) ans[qry[i][2]] = -1;
        else ans[qry[i][2]] = trie->maximumXor(qry[i][1]);
    }

    return ans;
}

int main() {
    vector<int> arr = {0, 1, 2, 3, 4};
    vector<vector<int>> queries = {{3, 1}, {1, 3}, {5, 6}};
    vector<int> ans = maxXor(arr, queries);
    for (auto it : ans) {
        cout << it << ' ';
    }
    cout << endl;
    return 0;
}