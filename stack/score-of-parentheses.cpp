#include <iostream>
#include <stack>
#include <string>

using namespace std;

int scoreOfParentheses(string& s){
    stack<int> st;
    st.push(0);

    for(char c : s){
        if( c == '(' ) st.push(0);
        else {
            int temp = st.top(); st.pop();
            int val = temp > 0 ? 2 * temp : 1;
            st.top() += val;
        }
    }
    return st.top();
}

int main(){
    string s = "(()(()))";
    cout << scoreOfParentheses(s) << endl;
    return 0;
}