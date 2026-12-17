#include <iostream>
#include <vector>

using namespace std;

int power(int base, int expo, int limit){
    int result = 1;
    for(int i = 0; i < expo; i++){
        result *= base;
        if( result > limit ) return result;
    }
    return result;
}

int nthRoot(int n, int m){
    if( m == 0 ) return 0;
    
    if( n == 1 ) return m;

    int low = 1;
    int high = m;
    while( low <= high ){
        int mid = low + (high - low) / 2;
        int val = power(mid, n, m);
        if ( val == m ) return mid;
        else if ( val < m ) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

int main(){
    int n = 3;
    int m = 27;
    cout << nthRoot(n, m) << endl;
    return 0;
}