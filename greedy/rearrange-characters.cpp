#include <iostream>
#include <string>

using namespace std;

bool canRearrange(string& s){
    int n = s.size();

    char candidate = '\0';
    int count = 0;
    for(char ch : s){
        if( count == 0 ){
            candidate = ch;
            count = 1;
        } else if ( ch == candidate ){
            count++;
        } else {
            count--;
        }
    }

    count = 0;
    for(char ch : s){
        if( ch == candidate ){
            count++;
        }
    }

    return count <= (n + 1) / 2;
}

int main(){
    string s = "aaabc";
    cout << (canRearrange(s) ? "true" : "false") << endl;
    return 0;   
}