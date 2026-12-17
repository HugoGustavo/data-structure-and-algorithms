#include <iostream>
#include <cstring>

using namespace std;

bool areStringSame(string s1, string s2){
    return s1 == s2;
}

bool areStringSame2(char s1[], char s2[]){
    return strcmp(s1, s2) == 0;
}

bool areStringSame3(string& s1, string& s2){
    if( s1.length() != s2.length() )
        return false;
    for(size_t i = 0; i < s1.length(); i++){
        if( s1[i] != s2[i] ) return false;
    }
    return true;
}

int main(){
    string s1 = "abc";
    string s2 = "abcd";

    if(areStringSame(s1, s2)){
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }

    char s3[] = "hello";
    char s4[] = "hello";
    if(areStringSame2(s3, s4)){
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }

    string s5 = "hello";
    string s6 = "hello";
    if(areStringSame3(s1, s2)){
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }

    return 0;
}