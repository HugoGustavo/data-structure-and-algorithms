#include <iostream>
#include <unordered_map>

using namespace std;

int romanToInteger(string& s){
    unordered_map<char, int> letterToInt = {
        {'I', 1},
        {'V', 5},
        {'X', 10},
        {'L', 50},
        {'C', 100},
        {'D', 500},
        {'M', 1000}
    };

    int res = 0;
    int i = 0;
    while( i < s.length() ){
        if( i + 1 < s.length() && letterToInt[s[i]] < letterToInt[s[i+1]] ){
            res += letterToInt[s[i+1]] - letterToInt[s[i]];
            i += 2;
        } else {
            res += letterToInt[s[i]];
            i++;
        }
    }
    return res;
}

int main() {
    string s = "IX";
    cout << romanToInteger(s) << endl;
    return 0;
}