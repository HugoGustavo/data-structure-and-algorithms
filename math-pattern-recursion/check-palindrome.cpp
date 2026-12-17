#include <iostream>

using namespace std;

bool isPalindrome(int n){
    int reverse = 0;

    int temp = abs(n);
    while( temp != 0 ){
        reverse = (reverse * 10) + (temp % 10);
        temp = temp / 10;
    }

    return reverse == abs(n);
}

bool isPalindrome2(int n){
    string s = to_string(abs(n));
    int len = s.length();

    for(int i = 0; i < len / 2; i++){
        if( s[i] != s[len-1-i] )
            return false;
    }
    return true;
}

int main(){
    int n = 12321;
    if( isPalindrome(n) ){
        cout << "True";
    } else {
        cout << "False";
    }
    cout << endl;

    if( isPalindrome2(n) ){
        cout << "True";
    } else {
        cout << "False";
    }
    cout << endl;
    return 0;
}