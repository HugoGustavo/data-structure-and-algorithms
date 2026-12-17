#include <iostream>
#include <string>

using namespace std;

bool canFormPalindrome(string& s){
    int mask = 0;
    for(int i = 0; i < s.length(); i++){
        int bit = s[i] - 'a';
        mask ^= ( 1 << bit );
    }
    return (mask == 0) || ( mask & (mask-1)) == 0;
}

int main(){
    string s1 = "geeksgeeks";
    cout << (canFormPalindrome(s1) ? "True" : "False") << endl;

    string s2 = "geeksforgeeks";
    cout << (canFormPalindrome(s2) ? "True" : "False") << endl;

    return 0;
}