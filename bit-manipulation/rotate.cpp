#include <iostream>
#include <vector>

using namespace std;

vector<int> rotate(int n, int d){
    d %= 16;

    int left = ((n << d) | (n >> (16-d))) & 0xFFFF;
    int right = ((n >> d) | (n << (16-d))) & 0xFFFF;

    return vector<int>{left , right};
}

int main(){
    int n = 28, d = 2;
    vector<int> ans = rotate(n, d);

    cout << ans[0] << " " << ans[1] << endl;

    return 0;
}