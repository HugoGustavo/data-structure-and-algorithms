#include <iostream>
#include <stack>
#include <vector>

using namespace std;

vector<int> prevSmaller(vector<int>& arr){
    int n = arr.size();
    vector<int> result(n, -1);

    stack<int> st;

    for(int i = 0; i < n; i++){
        while( ! st.empty() && st.top() >= arr[i] )
            st.pop();

        if( ! st.empty() )
            result[i] = st.top();

        st.push(arr[i]);
    }

    return result;
}

int main() {
    vector<int> arr = {1, 5, 0, 3, 4, 5};
    vector<int> ans = prevSmaller(arr);
    for (int x : ans) cout << x << " ";
    cout << endl;
    return 0;
}