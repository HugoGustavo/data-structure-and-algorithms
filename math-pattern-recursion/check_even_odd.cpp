#include <iostream>

using namespace std;

bool isEven(int n){
    int remainder = n % 2;
    return remainder == 0 ? true : false;
}

bool isEvenEfficiently(int n){
    return (n & 1) == 0 ? true : false;
}

int main(){
    int n = 15;
    if( isEven(n) )
        cout << "true" << endl;
    else
        cout << "false" << endl;

    if( isEvenEfficiently(n) ){
        cout << "efficiently true" << endl;
    } else {
        cout << "efficiently false" << endl;
    }
    
    return 0;
}