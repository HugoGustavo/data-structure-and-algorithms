#include <iostream>
#include <vector>

using namespace std;

int count(string& s, int k){
    int n = s.length();
    int ans = 0;
    vector<int> freq(26, 0);
    int distinct = 0;

    int start = 0;
    for(int end = 0; end < n; end++){
        freq[s[end] - 'a']++;
        if( freq[s[end]-'a'] == 1 ) distinct++;

        while( distinct > k ){
            freq[s[start]-'a']--;
            if( freq[s[start] - 'a'] == 0 ) distinct--;
            start++;
        }

        ans += end - start + 1;
    }

    return ans;
} 

int countSubstr(string& s, int k){
    return count(s, k) - count(s, k-1);
}

int main(){
    string s = "abc";
    int k = 2;
    cout << countSubstr(s, k) << endl;
    return 0;
}