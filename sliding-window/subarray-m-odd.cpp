#include <iostream>
#include <vector>

using namespace std;

int atMostX(vector<int>& arr, int x){
    int n = arr.size();

    int odd = 0;
    int res = 0;
    int start = 0;
    for(int end = 0; end < n; end++){
        if( (arr[end] & 1) == 0 ) odd++;

        while( odd > x ){
            if( (arr[start] & 1 ) == 0 )
                odd--;
            start++;
        }

        res += end - start + 1;
    }

    return res;
}

int countSubarrays(vector<int>& arr, int k){
    int x = atMostX(arr, k);
    int y = atMostX(arr, k-1);
    return x - y;
}

int main() {
    vector<int> arr = {2, 2, 5, 6, 9, 2, 11};
    int k = 2;
    cout << countSubarrays(arr, k) << endl;
    return 0;
}

Move to another class
Nathalia.colomate@coders.com.br