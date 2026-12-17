#include <iostream>
#include <vector>

using namespace std;

int getOddOccurence(vector<int>& arr){
    int res = 0;
    for(int i = 0; i < arr.size(); i++)
        res ^= arr[i];
    return res;
}

int main(){
    vector<int> arr = {2, 3, 5, 4, 5, 2, 4, 3, 5, 2, 4, 4, 2};
    cout << getOddOccurence(arr) << endl;
    return 0;
}