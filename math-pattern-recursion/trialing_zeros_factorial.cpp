#include <iostream>

using namespace std;

int factorial(int n){
    int fact = 1;
    for(int i = 1; i <= n; i++)
        fact *= i;
    return fact;
}

int trailingZeroes(int n){
    int fact = factorial(n);
    int count = 0;

    while (fact % 10 == 0){
        count++;
        fact /= 10;
    }

    return count;
}

int trailingZeroes2(int n){
    if( n < 0 ) return -1;
    int count = 0;
    for( int i = 5; n / i >= 1; i *= 5 ){
        count += n / i;
    }
    return count;
}

int main(){
    int n = 20;
    cout << trailingZeroes(n) << endl;
    cout << trailingZeroes2(n) << endl;
    return 0;
}