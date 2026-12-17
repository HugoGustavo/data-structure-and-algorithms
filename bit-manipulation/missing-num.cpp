#include <iostream>
#include <vector>

using namespace std;

int missingNum(vector<int>& arr){
    int n = arr.size();
    int xor1 = 0;
    for(int i = 0; i < n; i++)
        xor1 ^= arr[i];
    
    int xor2 = 0;
    for(int i = 1; i <= n + 1; i++)
        xor2 ^= i;

    return xor1 ^ xor2;
}

int main(){
    vector<int> arr = {8, 2, 4, 5, 3, 7, 1}; 
    int res = missingNum(arr);
    cout << res << endl;
    return 0;
}