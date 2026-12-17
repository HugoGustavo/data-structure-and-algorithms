#include <iostream>

using namespace std;

bool isSumOfConsecutive(int n){
    for( int i = 1; i < n; i++){
        int sum = 0;
        for( int j = i; j < n; j++){
            sum += j;
            if (sum == n && j > i){
                return true;
            }
            if (sum > n){
                break;
            }
        }
    }
    return false;
}

bool isSumOfConsecutivePower2(int n){
    if( n == 1) return false;
    if ( (n & (n-1)) == 0 ) return false;
    return true;
}

int main(){
    int n = 10;
    if( isSumOfConsecutive(n) ){
        cout << "true" << endl;
    } else {
        cout << "false" << endl;
    }
    
    if( isSumOfConsecutivePower2(n) ){
        cout << "Power of 2 true" << endl;
    } else {
        cout << "Power of 2 false" << endl;
    }

    return 0;
}