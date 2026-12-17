#include <iostream>
#include <cmath>

using namespace std;

int countDigit(int n){
    if(n == 0) return 1;

    int count = 0;

    while( n != 0 ){
        n = n / 10;
        count++;
    }

    return count;
}

int countDigit2(int n){
    if( n / 10 == 0) return 1;
    return 1 + countDigit2(n / 10);
}

int countDigit3(int n){
    if( n == 0 ) return 1;
    n = abs(n);
    return floor(log10(n)) + 1;
}

int countDigit4(int n){
    string num = to_string(n);

    if(num[0] == '-')
        return num.length() - 1;

    return num.length();
}

int main(){
    int n = 58964;
    cout << countDigit(n) << endl;
    cout << countDigit2(n) << endl;
    cout << countDigit3(n) << endl;
    cout << countDigit4(-n) << endl;
    return 0;
}