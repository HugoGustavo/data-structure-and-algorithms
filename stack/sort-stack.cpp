#include <bits/stdc++.h>

using namespace std;

void sortStack(stack<int>& st){
    stack<int> temp;

    while( ! st.empty() ){
        int x = st.top(); st.pop();

        while( ! temp.empty() && temp.top() > x ){
            st.push(temp.top());
            temp.pop();
        }

        temp.push(x);
    }

    while( ! temp.empty() ){
        st.push(temp.top());
        temp.pop();
    }
}

int main() {
    stack<int> st;
    st.push(11);
    st.push(2);
    st.push(32);
    st.push(3);
    st.push(41);
    sortStack(st);

    cout << "[";

    while (!st.empty()) {
        cout << st.top(); st.pop();
        if (!st.empty())
            cout << ", ";
    }

    cout << "]" << endl;

    return 0;
}