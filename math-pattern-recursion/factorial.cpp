#include <iostream>

using namespace std;

int factorial(int n){
    int ans = 1;
    for(int i = 2; i <= n; i++){
        ans = ans * i;
    }
    return ans;
}

int factorialRec(int n){
    if (n == 0 || n == 1){
        return 1;
    }
    return n * factorialRec(n-1);
}

int main(){
    int num = 5;
    cout << factorial(num) << endl;
    cout << factorialRec(num) << endl;
    return 0;
}