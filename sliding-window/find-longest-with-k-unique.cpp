#include <iostream>
#include <vector>

using namespace std;

int longestKSubstr(string& s, int k){
    int n = s.size();
    vector<int> freq(26, 0);
    int start = 0;
    int distinct = 0;
    int res = 0;

    for(int end = 0; end < n; end++){
        freq[s[end]-'a']++;
        
        if( freq[s[end]-'a'] == 1 ) distinct++;

        while( distinct > k ){
            freq[s[start]-'a']--;
            if( freq[s[start]-'a'] == 0 ) distinct--;
            start++;
        }

        if( distinct == k )
            res = max(res, end - start + 1);
    }

    return res;
}

int main() {
    string s = "aabacbebebe";
    int k = 3;
    cout << longestKSubstr(s, k) << "\n";
    return 0;
}