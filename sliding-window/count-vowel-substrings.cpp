#include <bits/stdc++.h>

using namespace std;

int countVowelSubstrings(string& str){
    unordered_map<char, int> freq;
    unordered_set<char> vowels = {'a','e', 'i', 'o', 'u'};
    int n = str.size();
    int ans = 0;
    int start = 0;
    int distincts = 0;
    int containAll = 0;

    for(int end = 0; end < n; end++){
        char ch = str[end];
        if( vowels.find(ch) != vowels.end() ){
            freq[ch]++;
            if( freq[ch] == 1 ) distincts++;

            while( freq[str[start]] > 1 ){
                freq[str[start++]]--;
                containAll++;
            }

            if( distincts == 5 ){
                ans += 1 + containAll;
            }
        } else {
            distincts = 0;
            containAll = 0;
            freq.clear();
            start = end + 1;
        }        
    }   

    return ans;

}

int main() {
  
    string str = "aeoibsddaaeiouudb";

    cout << countVowelSubstrings(str) << endl;
    return 0;
}