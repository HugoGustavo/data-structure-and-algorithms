#include <iostream>
#include <vector>
#include <stack>

using namespace std;

vector<int> maxOfMins(vector<int>& arr){
    int n = arr.size();
    vector<int> len(n+1, 0);
    stack<int> st;

    for(int i = 0; i < n; i++){
        while( ! st.empty() && arr[st.top()] >= arr[i] ){
            int top = st.top(); st.pop();
            int left = st.empty() ? -1 : st.top();
            int right = i;
            int window = right - left - 1;
            len[window] = max(len[window], arr[top]);
        }
        st.push(i);
    }

    while( ! st.empty() ){
        int top = st.top(); st.pop();
        int left = st.empty() ? -1 : st.top();
        int right = n;
        int window = right - left - 1;
        len[window] = max(len[window], arr[top]);
    }

    vector<int> res(n);
    for(int i = 1; i <= n; i++) res[i-1] = len[i];
    for(int i = n-2; i >=0 ; i--) res[i] = max(res[i], res[i+1]);

    return res;
}

int main() {
    vector<int> arr = {10, 20, 30, 50, 10, 70, 30};
    vector<int> res = maxOfMins(arr);
    for (int val : res) cout << val << " ";
    cout << endl;
    return 0;
}