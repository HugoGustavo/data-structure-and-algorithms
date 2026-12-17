#include <iostream>
#include <vector>
#include <stack>

using namespace std;

vector<int> calculateSpan(vector<int>& arr){
    int n = arr.size();
    vector<int> span(n, 0);
    stack<int> st;

    for(int i = 0; i < n; i++){
        while( ! st.empty() && arr[st.top()] <= arr[i] ){
            st.pop();
        }

        if( st.empty() ){
            span[i] = i + 1;
        } else {
            span[i] = i - st.top();
        }

        st.push(i);
    }

    return span;
}

int main() {
    vector<int> arr = {10, 4, 5, 90, 120, 80};
    vector<int> span = calculateSpan(arr);
    for (int x : span) cout << x << " ";
    cout << endl;
    return 0;
}