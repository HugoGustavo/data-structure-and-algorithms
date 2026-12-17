#include <iostream>
#include <vector>
#include <string>
#include <climits>

using namespace std;

string minWindow(string& s1, string& s2){
    int m = s1.size();
    int n = s2.size();

    vector<vector<int>> nextPos(m + 1, vector<int>(26, -1));

    for(int i = m-1; i >=0; i--){
        for(int c = 0; c < 26; c++)
            nextPos[i][c] = nextPos[i+1][c];
        nextPos[i][s1[i] - 'a'] = i;
    }

    string ans = "";
    int minLen = INT_MAX;
    
    for(int start = 0; start < m; start++){
        if(s1[start] != s2[0] ) continue;

        int idx = start;
        int match = true;
        for(int j = 0; j < n; j++){
            if( idx == -1 ){
                match = false;
                break;
            }

            idx = nextPos[idx][s2[j]-'a'];
            if(idx == -1){
                match = false;
                break;
            }
            idx++;
        }

        if( match ){
            int end = idx - 1;
            int currLen = end - start + 1;
            if( currLen < minLen ){
                minLen = currLen;
                ans = s1.substr(start, currLen);
            }
        }
    }

    return ans;
}

int main() {
    string s1 = "abcdebdde";
    string s2 = "bde";
    cout << minWindow(s1, s2) << endl;
    return 0;
}