#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>

using namespace std;

int donutsByChef(int t, int r){
    double D = 1.0 + 8.0 * t / r;
    return int((-1.0 + sqrt(D)) / 2.0);
}

bool canMake(vector<int>& ranks, int n, int t){
    int total = 0;
    for(int r : ranks){
        total += donutsByChef(t, r);
        if( total >= n ) return true;
    }
    return false;
}

int minTime(vector<int>& ranks, int n){
    int rmin = *min_element(ranks.begin(), ranks.end());
    int high = rmin * n * (n + 1) / 2;
    int low = 0;
    int ans = high;

    while( low <= high ){
        int mid = low + (high - low) / 2;
        if( canMake(ranks, n, mid) ){
            ans = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }

    return ans;
}

int main(){
    int n = 10;
    vector<int> ranks = {1, 2, 3, 4};
    cout << minTime(ranks, n) << endl;
    return 0;
}