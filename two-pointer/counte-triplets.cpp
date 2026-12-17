#include <iostream>
#include <vector>

using namespace std;

int countTriplets(vector<int>& arr, int target){
    int n = arr.size();
    int res = 0;
    for(int i = 0; i < n - 2; i++){
        int l = i + 1;
        int r = n - 1;
        while ( l < r ){
            int sum = arr[i] + arr[l] + arr[r];
            if( sum < target ) l++;
            else if( sum > target ) r--;
            else {
                int elem1 = arr[l];
                int elem2 = arr[r];
                int cnt1 = 0;
                int cnt2 = 0;

                while( l < r && arr[l] == elem1 ){
                    l++;
                    cnt1++;
                }

                while( l < r && arr[r] == elem2 ){
                    r--;
                    cnt2++;
                }
                
                if( elem1 == elem2 ){
                    res += (cnt1 * (cnt1 - 1)) / 2;
                } else res += cnt1 * cnt2;
            }
        }
    }
    return res;
}

int main() {
    vector<int> arr = {-3, -1, -1, 0, 1, 2};
    int target = -2;
    cout << countTriplets(arr, target) << endl;
    return 0;
}