#include <iostream>
#include <vector>

using namespace std;

long sumXOR(vector<int>& arr){
    long sum = 0;
    for(int i = 0; i < 32; i++){
        int zeros = 0;
        int ones = 0;
        for(int j = 0; j < arr.size(); j++){
            if( (arr[j] >> i) & 1 ) ones++;
            else zeros++;
        }
        sum += (long) ones * zeros * (1 << i);
    }
    return sum;
}

int main(){
    vector<int> arr = { 5, 9, 7, 6 };
    cout << sumXOR(arr) << endl;
    return 0;
}