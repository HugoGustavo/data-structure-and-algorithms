#include <iostream>
#include <vector>
#include <climits>

using namespace std;

vector<int> findClosestPair(vector<int>& a, vector<int>& b, int target){
    int left = 0;
    int right = b.size()-1;
    int minDiff = INT_MAX;
    vector<int> result(2, -1);

    while(left < a.size() && right >= 0){
        int sum = a[left] + b[right];
        int currDiff = abs(sum - target);

        if( currDiff < minDiff ){
            minDiff = currDiff;
            result[0] = a[left];
            result[1] = b[right];
        }

        if( sum > target ) right--;
        else left++;
    }

    return result;
}

int main() {
    vector<int> a = {1, 4, 5, 7};
    vector<int> b = {10, 20, 30, 40};
    int x = 38;
    vector<int> closest = findClosestPair(a, b, x);
    cout << "[" << closest[0] << ", " << closest[1] << "]" << endl;
    return 0;
}