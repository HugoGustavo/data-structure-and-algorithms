#include <iostream>
#include <cmath>

using namespace std;

int height(int n){
    return floor(log2(n));
}

int main(){
    int n = 32;
    cout << height(n) << endl;
    return 0;
}