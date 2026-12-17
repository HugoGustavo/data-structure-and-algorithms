#include <iostream>
#include <vector>
#include <climits>

using namespace std;

int findSubString(string& s){
    int n = s.size();

    vector<bool> visited(26, false);
    int distinct = 0;
    for(int i = 0; i < n; i++){
        if( visited[s[i]-'a'] == false ){
            visited[s[i]-'a'] = true;
            distinct++;
        }
    }

    vector<int> curr(26, 0);
    int counter = 0;
    int start = 0;
    int ans = INT_MAX;
    for(int end = 0; end < n; end++){
        curr[s[end]-'a']++;
        if( curr[s[end]-'a'] == 1 ) counter++;

        while( counter == distinct ){
            ans = min(ans, end - start + 1);
            curr[s[start]-'a']--;
            if( curr[s[start]-'a'] == 0 ) counter--;
            start++;
        }
    }

    return ans;
}

int main(){
    string s = "aabcbcdbca";
    cout << findSubString(s) << endl;
    return 0;
}