#include <algorithm>
#include <iostream>

using namespace std;

string removeChar(string& s, char c){
    auto new_end = remove(s.begin(), s.end(), c);
    s.erase(new_end, s.end());
    return s;
}

string removeChar2(string& s, char c){
    int j = 0;
    for(size_t i = 0; i < s.size(); i++){
        if( s[i] != c ) s[j++] = s[i];
    }
    s.resize(j);
    return s;
}

int main(){
    string s = "ababca";
    char c = 'a';

    cout << s << endl;
    cout << removeChar(s, c) << endl;

    s = "ababca";
    c = 'a';
    cout << s << endl;
    cout << removeChar2(s, c) << endl;

    return 0;
}