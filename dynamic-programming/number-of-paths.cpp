#include <iostream>

using namespace std;

int numberOfPaths(int m, int n){
    long long paths = 1;
    int totalMoves = m + n - 2;
    int r = min(m-1, n-1);
    for(int i = 1; i <= r; i++){
        paths *= (totalMoves - r + i) / i;
    }

    return (int) paths;
}

int main(){
    int res = numberOfPaths(2, 3);
    cout << res << endl;
    return 0;
}