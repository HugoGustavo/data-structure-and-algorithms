#include <iostream>
#include <vector>

using namespace std;

vector<int> productExceptSelf(vector<int>& arr){
    int zeros = 0;
    int idx = -1;
    int prod = 1;

    for(int i = 0; i < arr.size(); i++){
        if(arr[i] == 0){
            zeros++;
            idx = i;
        } else {
            prod *= arr[i];
        }
    }

    vector<int> res(arr.size(), 0);

    if(zeros == 0){
        for(int i = 0; i < arr.size(); i++)
            res[i] = prod / arr[i];
    } else if(zeros == 1)
        res[idx] = prod;
    
    return res;
}

int main() {
    vector<int> arr = {10, 3, 5, 6, 2};
    vector<int> res = productExceptSelf(arr);

    for (int val : res)
        cout << val << " ";
    cout << endl;

    return 0;
}