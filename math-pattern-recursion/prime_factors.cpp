#include <iostream>
#include <vector>

using namespace std;

vector<int> primeFactor(int n){
    vector<int> ans;
    for(int i = 2; i <= n; i++){
        while( n % i == 0 && n > 0){
            ans.push_back(i);
            n = n / i;
        }
    }
    return ans;
}

vector<int> primeFactor2(int n){
    vector<int> ans;
    while( (n & 1) == 0 ){
        ans.push_back(2);
        n /= 2;
    }
    for(int i = 3; i * i <= n; i += 2){
        while( n % i == 0 ){
            ans.push_back(i);
            n /= i;
        }
    }
    if ( n > 2 )
        ans.push_back(n);

    return ans;
}

int main(){
    int n = 18;
    vector<int> ans = primeFactor(n);
    for(auto x: ans){
        cout << x << ' ';
    }
    cout << endl;

    ans = primeFactor2(n);
    for(auto x: ans){
        cout << x << ' ';
    }
    cout << endl;
    return 0;
}