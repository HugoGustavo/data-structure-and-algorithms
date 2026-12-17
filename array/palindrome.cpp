#include <bits/stdc++.h>

using namespace std;

bool isPalindrome(string& s){
    int left = 0;
    int right = s.length() - 1;
    while( left < right ){
        if( s[left] != s[right] )
            return false;
        left++;
        right--;
    }
    return true;
}

bool isPalindrome2(string& s){
    int len = s.length();
    for(int i = 0; i < len / 2; i++){
        if( s[i] != s[len-1-i]){
            return false;
        }
    }
    return true;
}

bool isPalindromeRec(string& s, int left, int right){
    if( left >= right ) return true;
    if(s[left] != s[right]) return false;
    return isPalindromeRec(s, left+1, right-1);
}

bool isPalindrome3(string& s){
    return isPalindromeRec(s, 0, s.length()-1);
}

bool isPalindrome4(string& s){
    return s == string(s.rbegin(), s.rend());
}

int main(){
    string s = "abba";
    cout << boolalpha << isPalindrome(s) << endl;
    cout << boolalpha << isPalindrome2(s) << endl;
    cout << boolalpha << isPalindrome3(s) << endl;
    cout << boolalpha << isPalindrome4(s) << endl;
    return 0;
}