#include <bits/stdc++.h>

using namespace std;

bool isSubset(vector<int>& a, vector<int>& b){
    multiset<int> hashSet(a.begin(), a.end());

    for(int num : b){
        auto it = hashSet.find(num);
        if( it == hashSet.end() ) return false;
        hashSet.erase(it);
    }

    return true;
}

int main(){
    vector<int> a = {11, 1, 13, 21, 3, 7};
    vector<int> b = {11, 3, 7, 1};
    
    if (isSubset(a, b)) {
        cout << "true" << endl;
    } else {
        cout << "false" << endl;
    }
    
    return 0;
}