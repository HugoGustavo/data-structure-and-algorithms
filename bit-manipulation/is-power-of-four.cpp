#include <iostream>

using namespace std;

bool isPowerOfFour(int n){
    return (n > 0) && ((n & (n-1))) && (n % 3 == 1);
}

int main(){
    int n = 64;
    if( isPowerOfFour(n) ) cout << "true" << endl;
    else cout << "false" << endl;
    return 0;
}