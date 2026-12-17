#include <iostream>
#include <vector>
#include <unordered_set>

using namespace std;

vector<int> findUnion(vector<int>& a, vector<int>& b){
    unordered_set<int> seen;
    vector<int> result;

    for(int i = 0; i < a.size(); i++){
        if( seen.find(a[i]) == seen.end() ){
            seen.insert(a[i]);
            result.push_back(a[i]);
        }
    }

    for(int i = 0; i < b.size(); i++){
        if( seen.find(b[i]) == seen.end() ){
            seen.insert(b[i]);
            result.push_back(b[i]);
        }
    }

    return result;
}

int main() {
    vector<int> a = {1, 2, 3, 2, 1};
    vector<int> b = {3, 2, 2, 3, 3, 2};

    vector<int> res = findUnion(a, b);
  
    for (int i = 0; i < res.size(); i++) 
        cout << res[i] << " ";
    cout << endl;

    return 0;
}