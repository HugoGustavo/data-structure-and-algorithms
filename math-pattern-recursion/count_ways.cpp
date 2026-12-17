#include <iostream>

using namespace std;

int numOfWays(int n, int m){
    int x_axis[]{-2, -1, 1, 2};
    int y_axis[]{1, 2, 2, 1};

    long long total = m * n;
    total = total * (total - 1);

    long long attack = 0;
    for(int i = 0; i < m; i++){
        for( int j = 0; j < n; j++){
            for(int k = 0; k < 4; k++){
                int x = i + x_axis[k];
                int y = j + y_axis[k];
                if( x >= 0 && x < m && y >=0 && y < n ){
                    attack += 2;
                }
            }
        }
    }

    return total - attack;
}

int numOfWays2(int n, int m){
    int ans = (n * m) * (n * m - 1);

    if( n >= 1 && m >= 2 ){
        ans -= 4 * (n-1) * (m-2);
    }

    if( n >= 2 && m >= 1 ){
        ans -= 4 * (n-2) * (m-1);
    }

    return ans;

}

int main(){
    int n = 2, m = 3;
    cout << numOfWays(n, m) << endl;
    cout << numOfWays2(n, m) << endl;
    return 0;
}