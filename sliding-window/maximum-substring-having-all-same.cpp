#include <iostream>
#include <unordered_map>

using namespace std;

int longestSubstr(string& s, int k){
    int n = s.size();
    unordered_map<char, int> freq;
    int maxFreq = 0;
    int res = 0;

    int start = 0;
    for(int end = 0; end < n; end++){
        freq[s[end]]++;
        maxFreq = max(maxFreq, freq[s[end]]);
        int diff = end - start + 1 - maxFreq;
        if( diff > k ){
            freq[s[start++]]--;
        }
        res = max(res, end - start + 1);
    }
    return res;
}

int main() {
    string s = "ABABA";
    int k = 2;
    cout << longestSubstr(s, k) << endl;

    s = "HHHHHH";
    k = 4;
    cout << longestSubstr(s, k) << endl;
    return 0;
}