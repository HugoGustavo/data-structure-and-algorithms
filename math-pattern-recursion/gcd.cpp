#include <iostream>
#include <algorithm>

using namespace std;

int gcd(int a, int b){
    if( a == 0 || b == 0 ){
        return max(a, b);
    }

    int result = min(a, b);
    while( result > 0 ){
        if( a % result == 0 && b % result == 0 ){
            break;
        }
        result--;
    }

    return result;
}

int gcd2(int a, int b){
    if( a == 0 ) return b;
    if( b == 0 ) return a;
    if( a == b) return a;
    if (a > b) return gcd2(a - b, b);
    return gcd2(a, b-a); 
}

int gcd3(int a, int b){
    if( a == 0 ) return b;
    if( b == 0 ) return a;
    if( a == b ) return a;
    if( a > b){
        if (a % b == 0) return b;
        else return gcd3(a-b, b);
    }
    if( b % a == 0 ) return a;
    return gcd(a, b-a);
}

int gcd4(int a, int b){
    return b == 0? a : gcd4(b, a % b);
}

int gcd5(int a, int b){
    return __gcd(a, b);
}

int findGCD(int a, int b){
    if (a == 0) return b;
    return findGCD(b % a, a);
}

int gcdExtended(int a, int b, int& x, int& y){
    if(a == 0){
        x = 0;
        y = 1;
        return b;
    }

    int x1, y1;
    int gcd = gcdExtended(b%a, a, x1, y1);

    x = y1 - (b/a) * x1;
    y = x1;
    return gcd;
}

int findGCD2(int a, int b){
    int x = 1, y = 1;
    return gcdExtended(a, b, x, y);
}

int main(){
    int a = 20, b = 28;
    cout << gcd(a, b) << endl;
    cout << gcd2(a, b) << endl;
    cout << gcd3(a, b) << endl;
    cout << gcd4(a, b) << endl;
    cout << gcd5(a, b) << endl;
    cout << findGCD(35, 15) << endl;
    cout << findGCD2(35, 15) << endl;
    return 0;
}