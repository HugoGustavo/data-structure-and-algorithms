#include <iostream>
#include <stack>
#include <vector>

using namespace std;

int getMaxArea(vector<int>& arr){
    int n = arr.size();

    stack<int> st;
    int res = 0;
    for(int i = 0; i < n; i++){
        while( ! st.empty() && arr[st.top()] >= arr[i] ){
            int top = st.top(); st.pop();
            int width = st.empty() ? i : i - st.top() - 1;
            res = max(res, width * arr[top] );
        }
    }

    while( ! st.empty() ){
        int top = st.top(); st.pop();
        int width = st.empty() ? n : n - st.top() - 1;
        res = max(res, width * arr[top]);
    }

    return res;
}

int main() {
    vector<int> arr = {60, 20, 50, 40, 10, 50, 60};
    cout << getMaxArea(arr) << endl;
    return 0;
}