#include <iostream>

using namespace std;

bool check(int p, int n){
    int count = 0;
    int factor = 5;

    while( factor <= p ){
        count += p / factor;
        factor = factor * 5;
    }

    return count >= n;
}

int findNum(int n){
    if( n == 1 ) return 5; // 5! = 120 -> 1 zero

    int low = 0;
    int high = 5 * n;
    while( low < high ){
        int mid = low + (high-low) / 2;
        if( check(mid, n) ) high = mid;
        else low = mid + 1;
    }
    return low;
}

int main(){
    int n = 6;
    cout << findNum(n) << endl;
    return 0;
}