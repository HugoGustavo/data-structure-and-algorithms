#include <iostream>
#include <cmath>

using namespace std;

double power(double b, int e){
    double pow = 1;
    for(int i = 0; i < abs(e); i++)
        pow = pow * b;
    if( e < 0 )
        return 1 / pow;
    return pow;
}

double power2(double b, int e){
    if( e == 0 ) return 1;
    if( e < 0 ) return 1 / power2(b, -e);
    return b * power2(b, e-1);
}

double power3(double b, int e){
    if( e == 0 ) return 1;
    if( e < 0 ) return 1 / power3(b, -e);
    double temp = power3(b, e/2); 
    if( (e & 1) == 0 )
        return temp * temp;
    else
        return b * temp * temp;
}

double power4(double b, int e){
    return pow(b, e);
}

int main(){
    double b = 3.0;
    int e = 5;
    cout << power(b, e) << endl;
    cout << power2(b, e) << endl;
    cout << power3(b, e) << endl;
    cout << power4(b, e) << endl;
    return 0;
}