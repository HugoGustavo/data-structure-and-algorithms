#include <bits/stdc++.h>

using namespace std;

char nonRep(string& s){
    int n = s.length();
    for(int i = 0; i < n; i++){
        bool found = false;
        for(int j = 0; j < n; j++){
            if( i != j && s[i] == s[j] ){
                found = true;
                break;
            }
        }
        if( !found ){
            return s[i];
        }
    }
    return '$';
}

char nonRep2(string& s){
    vector<int> freq(26, 0);
    for(char c: s) freq[c - 'a']++;
    for(char c: s)
        if (freq[c - 'a'] == 1)
            return c;
    return '$';
}

char nonRep3(string& s){
    vector<int> occur(26, -1);
    for(int i = 0; i < s.length(); i++){
        int ch = s[i]-'a';
        if( occur[ch] == -1){
            occur[ch] = i;
        } else {
            occur[ch] = -2;
        }
    }

    int ans = -1;
    for(int ch = 0; ch < 26; ch++){
        if(occur[ch] >= 0 && (ans == -1 || occur[ch] < occur[ans])){
            ans = ch;
        }
    }
    return ans == -1 ? '$' : s[occur[ans]];
}

int main(){
    string s = "racecar";
    cout << nonRep(s) << endl;
    s = "raceecar";
    cout << nonRep(s) << endl;

    s = "racecar";
    cout << nonRep2(s) << endl;
    s = "raceecar";
    cout << nonRep2(s) << endl;

    s = "racecar";
    cout << nonRep3(s) << endl;
    s = "raceecar";
    cout << nonRep3(s) << endl;
    
    return 0;
}