#include <iostream>
#include <cctype>
#include <sstream>

using namespace std;

string toogleChar(string& str){
    stringstream result("");
    for(size_t i = 0; i < str.length(); i++){
        char ch = str[i];
        if(isupper(ch))
            result << char(tolower(ch));
        else
            result << char(toupper(ch));
    }
    return result.str();
}

string toogleChar2(string& str){
    int n = str.length();
    for(size_t i = 0; i < n; i++){
        if(str[i] >= 'a' && str[i] <= 'z')
            str[i] -= 32;
        else if(str[i] >= 'A' && str[i] <= 'Z')
            str[i] += 32;
    }
    return str;
}

string toogleChar3(string& s){
    for(auto &ch : s){
        ch ^= (1 << 5);
    }
    return s;
}

int main(){
    string str = "GeEkSfOrGeEkS";
    string result = toogleChar(str);
    cout << result << endl;

    str = "GeEkSfOrGeEkS";
    result = toogleChar2(str);
    cout << result << endl;

    str = "GeEkSfOrGeEkS";
    result = toogleChar3(str);
    cout << result << endl;

    return 0;
}