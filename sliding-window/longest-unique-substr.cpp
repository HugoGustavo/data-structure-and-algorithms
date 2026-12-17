#include <iostream>
#include <vector>

using namespace std;

int longestUniqueSubstr(string& s){
    int n = s.length();
    if( n <= 1 ) return n;

    int res = 0;
    vector<bool> visited(26, false);

    int start = 0;
    for(int end = 0; end < n; end++){
        while( visited[s[end]-'a'] ){
            visited[s[start++] - 'a'] = false;
        }
        visited[s[end]-'a'] = true;
        res = max(res, end - start + 1);
    }

    return res;
}

int main() {
    string s = "geeksforgeeks";
    cout << longestUniqueSubstr(s) << endl;
    return 0;
}