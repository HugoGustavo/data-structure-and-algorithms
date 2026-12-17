#include <iostream>

using namespace std;

int findSum(int n){
    int sum = 0;
    for(int i = 1; i <= n; i++){
        sum += i;
    }
    return sum;
}

int findSumRec(int n){
    if(n == 1) return 1;
    return n + findSumRec(n-1);
}

int findSumFast(int n){
    return n * (n+1) / 2;
}

int main(){
    int n = 5;
    cout << findSumFast(n) << endl;
    return 0;
}