#include <iostream>

using namespace std;

int power(int x, int y){
    int res = 1;
    while( y > 0 ){
        if( y & 1 ) res = res * x;
        x = x * x;
        y >>= 1;
    }
    return res;
}

int main(){
    int x = 3;
    int y = 19;
    cout << power(x, y) << endl;
    return 0;
}