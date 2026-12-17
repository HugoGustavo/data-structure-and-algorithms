#include <algorithm>
#include <climits>
#include <iostream>
#include <string>

using namespace std;

int smallestSubstring(string& s){
    int n = s.length();
    int freq[3] = {0};
    int count = 0;
    int start = 0;
    int minLen = INT_MAX;

    for(int end = 0; end < n; end++){
        freq[s[end] - '0']++;
        if( freq[s[end] - '0'] == 1 )
            count++;

        if(count == 3){
            while( freq[s[start] - '0'] > 1 ){
                freq[s[start] - '0']--;
                start++;
            }

            minLen = min(minLen, end - start + 1);
            freq[s[start++] - '0']--;
            count--;
        }
    }

    return minLen == INT_MAX ? -1 : minLen;
}

int main(){
    string s = "01212";
    cout << smallestSubstring(s) << endl;
    return 0;
}