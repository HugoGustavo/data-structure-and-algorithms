#include <bits/stdc++.h>

using namespace std;

int findPostion(int n){
    if( n == 0 || (n &(n-1)) != 0 ) return -1;

    int pos = 1;
    int mask = 1;
    while(( n & mask) == 0 ){
        mask <<= 1;
        pos++;
    }

    return pos;
}

int main(){
    int n = 2;
    cout << findPostion(n) << endl;
    return 0;
}