#include <iostream>
#include <string>
#include <vector>
#include <climits>

using namespace std;

string minWindow(string& s, string& p){
    int m = s.length();
    int n = p.length();

    if( m < n ) return "";

    vector<int> countP(256, 0);
    vector<int> countS(256, 0);
    for(int i = 0; i < n; i++)
        countP[p[i]]++;

    int start = 0;
    int startRes = -1;
    int minLen = INT_MAX;

    int count = 0;
    for(int i = 0; i < m; i++){
        countS[s[i]]++;

        if( countP[s[i]] != 0 && countS[s[i]] <= countP[s[i]]){
            count++;
        }

        if( count == n ){
            while( countS[s[start]] > countP[s[start]] || countP[s[start]] == 0 ){
                if( countS[s[start]] > countP[s[start]] ){
                    countS[s[start]]--;
                }
                start++;
            }

            int currLen = i - start + 1;
            if( currLen < minLen ){
                minLen = currLen;
                startRes = start;
            }
        }
    }

    return startRes == -1 ? "" : s.substr(startRes, minLen);
}

int main(){
    string s = "timetopractice";
    string p = "toc";

    string res = minWindow(s, p);
    cout << res << endl;

    return 0;
}