#include <bits/stdc++.h>
using namespace std;

bool isPowerOfTwo(int n){
    return n > 0 && (n & (n-1) == 0);
}

int positionOfRightMostSetBit(int n){
    if( n == 0 ) return 0;

    if( n & 1 ) return 1;

    n = n ^ ( n & (n-1) );

    int pos = 0;
    while(n){
        n >>= 1;
        pos++;
    }

    return pos;
}

int main() {
    int a = 9;

    cout << "Original value of a: " << a << endl;
    cout << "Inverting using NOT operator (~a): " << (~a) << endl;

    int n = 18;
    cout << positionOfRightMostSetBit(n) << endl;

    n = 16;
    cout << isPowerOfTwo(n) << endl;

    return 0;
}