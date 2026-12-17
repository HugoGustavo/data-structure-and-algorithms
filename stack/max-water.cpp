#include <iostream>
#include <stack>
#include <vector>

using namespace std;

int maxWater(vector<int>& arr){
    stack<int> st;
    int res = 0;
    for(int i = 0; i < arr.size(); i++){
        while( ! st.empty() && arr[st.top()] < arr[i] ){
            int middle = arr[st.top()]; st.pop();
            if( st.empty() ) break;
            int width = i - st.top() - 1;
            int water = min(arr[st.top()], arr[i]) - middle;
            res += width * water;
        }
        st.push(i);
    }
    return res;
}

int main() {
    vector<int> arr = {2, 1, 5, 3, 1, 0, 4};
    cout << maxWater(arr) << endl;
    return 0;
}