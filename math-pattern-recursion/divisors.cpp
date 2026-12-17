#include <iostream>
#include <vector>

using namespace std;

vector<int> divisors(int n){
    vector<int> ans;
    for(int i = 1; i <= n; i++){
        if( n % i == 0 ){
            ans.push_back(i);
        }
    }
    return ans;
}

vector<int> divisors2(int n){
    vector<int> res, large;
    int num = 1;
    for(int num = 1; num * num <= n; num++){
        if (n % num != 0) continue;
        if ( num == n / num )
            res.push_back(num);
        else{
            res.push_back(num);
            large.push_back(n / num);
        }
    }

    for(int i = large.size() - 1; i >= 0; i--)
        res.push_back(large[i]);

        return res;
}

int main(){
    vector<int> d = divisors(10);
    for( auto num : d )
        cout << num << " ";
    cout << endl;

    vector<int> div = divisors2(10);
    for( auto num : div )
        cout << num << " ";
    cout << endl;
    return 0;
}