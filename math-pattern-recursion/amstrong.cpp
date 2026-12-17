#include <iostream>
#include <cmath>

using namespace std;

int power(int x, int y){
    if( y == 0 ) return 1;
    int temp = power(x, y / 2);
    if ( (y & 1) == 0 ) return temp * temp;
    return x * temp * temp;
}

int order(int n){
    return floor(log10(n)) + 1;
}

bool armstrong(int n){
    int x = order(n);
    int temp = n, sum = 0;
    while (temp) {
        int r = temp % 10;
        sum += power(r, x);
        temp /= 10;
    }

    return (sum == n);
}


bool armstrong2(int n){
    string number = to_string(n);

    int x = number.length();
    int output = 0;
    for( char i : number)
        output += (int) pow(i-'0', x);

    return output == n;
}

int main(){
    int n = 153;
    if(armstrong(n)){
        cout << "true";
    } else cout << "false";
    cout << endl;

    if(armstrong2(n)){
        cout << "true";
    } else cout << "false";
    cout << endl;
    return 0;
}