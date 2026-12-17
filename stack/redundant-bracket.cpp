#include <iostream>
#include <stack>
#include <vector>

using namespace std;

bool checkRedundancy(string& s){
    stack<char> st;

    for(int i = 0; i < s.size(); i++){
        if( s[i] == ')' ){
            char top = st.top(); st.pop();
            bool onlyBackets = true;
            while( ! st.empty() && top != '(' ){
                if( top == '+' || top == '-' || top == '*' || top == '/' ){
                    onlyBackets = false;
                }
                top = st.top(); st.pop();
            }
            if ( onlyBackets ) return true;
        }
        else {
            st.push(s[i]);
        } 
    }
    
    return false;
}

int main(){
    string s = "((a+b))";
    cout<< ( checkRedundancy(s) ? "true" : "false" ) << endl;
    return 0;
}