#include <algorithm>
#include <vector>
#include <iostream>
#include <sstream>

using namespace std;

string reverseWords(string& s){
    vector<string> words;
    stringstream ss(s);
    string word;

    while(getline(ss, word, '.')){
        if( ! word.empty() ){
            words.push_back(word);
        }
    }

    reverse(words.begin(), words.end());

    string result;
    for(int i = 0; i < words.size(); i++){
        if( i > 0 ) result += ".";
        result += words[i];
    }

    return result;
}

string reverseWords2(string s){
    reverse(s.begin(), s.end());

    int idx = 0;
    int n = s.size();
    for(int l = 0; l < n; l++){
        if( s[l] == '.') continue;

        if( idx != 0 ) s[idx++] = '.';

        int r = l;
        while(r < n && s[r] != '.') s[idx++] = s[r++];
        reverse(s.begin() + idx - (r-l), s.begin() + idx);
        l = r;
    }
    s.erase(s.begin() + idx, s.end());
    return s;
}

int main() {
    string s = "..geeks..for.geeks.";
    cout << reverseWords(s) << endl;
    cout << reverseWords2(s) << endl;
    return 0;
}