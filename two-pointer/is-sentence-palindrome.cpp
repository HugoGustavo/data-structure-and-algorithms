#include <iostream>

using namespace std;

bool isPalinSent(string& s){
    int left = 0;
    int right = s.length() - 1;

    while( left < right ){
        if( ! isalnum(s[left]) ) left++;
        else if ( ! isalnum(s[right])) right--;
        else if( tolower(s[left]) == tolower(s[right]) ){
            left++;
            right--;
        } else return false;
    }

    return true;
}

int main() {
    string s = "Too hot to hoot.";
    cout << (isPalinSent(s) ? "true" : "false") << endl;
    return 0;
}