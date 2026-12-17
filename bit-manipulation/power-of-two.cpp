#include <iostream>

using namespace std;

bool isPowerOfTwo(int n){
    return (n > 0 && (n &(n-1)) == 0 );
}

int main(){
    int n = 16;
    if( isPowerOfTwo(n) )
        cout << "true" << endl;
    else
        cout << "false" << endl;
    return 0;
}