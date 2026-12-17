#include <iostream>

using namespace std;

int count(int val, int n, int m){
    int cnt = 0;
    for(int i = 1; i <= n; i++){
        cnt += min(val/i, m);
    }
    return cnt;
}

int kthSmallest(int n, int m, int k){
    int low = 1;
    int high = n * m;

    while( low < high ){
        int mid = ( low + high ) / 2;
        if( count(mid, n, m) < k ){
            low = mid + 1;
        } else {
            high = mid;
        }
    }

    return low;
}

int main(){
    int n = 2, m = 3, k = 5;
    cout << kthSmallest(n, m, k) << endl;
    return 0;
}