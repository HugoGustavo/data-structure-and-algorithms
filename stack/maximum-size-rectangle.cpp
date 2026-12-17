#include <algorithm>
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
            res = max(res, arr[top] * width);
        }
        st.push(i);
    }

    while( ! st.empty() ){
        int top = st.top(); st.pop();
        int width = st.empty() ? n : n - st.top() - 1;
        res = max(res, arr[top] * width);
    }

    return res;
}

int maxArea(vector<vector<int>>& mat){
    int m = mat.size();
    int n = mat[0].size();
    vector<int> arr(n, 0);
    int res = 0;
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            arr[j] = mat[i][j] == 1 ? arr[j] + 1 : 0;
        }
        res = max(res, getMaxArea(arr));
    }

    return res;
}

int main(){
    vector<vector<int>> mat = {
        {0, 1, 1, 0},
        {1, 1, 1, 1},
        {1, 1, 1, 1},
        {1, 1, 0, 0}
    };
    cout << maxArea(mat) << endl;
    return 0;
}