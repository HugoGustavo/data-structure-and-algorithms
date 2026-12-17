#include <vector>
#include <algorithm>
#include <iostream>

using namespace std;

void recurPermute(int index, string& s, vector<string>& res){
    if( index == s.length() ){
        res.push_back(s);
        return;
    }

    for(int i = index; i < s.size(); i++){
        swap(s[index], s[i]);
        recurPermute(index+1, s, res);
        swap(s[index], s[i]);
    }
}

vector<string> permutation(string& s){
    vector<string> res;
    recurPermute(0, s, res);
    sort(res.begin(), res.end());
    return res;
}

int main() {
    string s = "AAB";
    vector<string> res = permutation(s);
    for (auto x : res) cout << x << " ";
    cout << endl;
    return 0;
}