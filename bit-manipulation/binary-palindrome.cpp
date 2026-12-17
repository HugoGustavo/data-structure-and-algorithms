#include <iostream>
#include <cmath>

using namespace std;

bool isBinaryPalindrome(int x){
    if( x == 0 ) return true;

    int n = log2(x) + 1;
    int l = 0;
    int r = n - 1;

    while(l < r){
        if( ((x >> l) & 1) != ((x >> r) & 1) )
            return false;
        l++;
        r--;
    }

    return true;
}

int main(){
    cout << (isBinaryPalindrome(9) ? "true" : "false") << endl;
    cout << (isBinaryPalindrome(10) ? "true" : "false") << endl;
    return 0;
}