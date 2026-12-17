#include <iostream>

using namespace std;

bool checkKthBit(int n, int k){
    return n & (1 << k) != 0;
}

int main(){
    int n = 7, k = 2;
    if( checkKthBit(n, k) )
        cout << "true" << endl;
    else
        cout << "false" << endl;
    return 0;
}