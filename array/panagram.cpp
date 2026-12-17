#include <iostream>
#include <vector>

using namespace std;

bool checkPanagram(string& s){
    vector<bool> seen(26, false);

    for(int i = 0; i < s.length(); i++){
        if('A' <= s[i] && s[i] <= 'Z')
            seen[s[i] - 'A'] = true;
        else if( 'a' <= s[i] && s[i] <= 'z' )
            seen[s[i] - 'a'] = true;
    }

    for(int i = 0; i < seen.size(); i++)
        if( ! seen[i] ) return false;
    
    return true;

}

int main(){
    string s = "The quick brown fox jumps over the lazy dog";
    
    if(checkPanagram(s))
        cout << "true" << endl;
    else
        cout << "false" << endl;
    return 0;
}