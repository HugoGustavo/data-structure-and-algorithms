#include <iostream>
#include <sstream>

using namespace std;

string URLify(string& s){
    stringstream result("");
    for(int i = 0; i < s.length(); i++){
        if( s[i] == ' '){
            result << "%20";
        } else {
            result << s[i];
        }
    }
    return result.str();
}

int main(){
    string s = "i love programming";
    cout << URLify(s) << endl;
    return 0;
}