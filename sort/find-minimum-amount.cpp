#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

vector<int> minMaxCandy(vector<int>& prices, int k){
    sort(prices.begin(), prices.end());

    int n = prices.size();
    int minCost = 0;
    for(int i = 0; i < n; i++){
        minCost += prices[i];
        n -= k;
    }

    int index = -1, maxCost = 0;
    for(int i = prices.size() - 1; i > index; i--){
        maxCost += prices[i];
        index += k;
    }

    return {minCost, maxCost};
}

int main(){
    vector<int> prices = {3, 2, 1, 4};
    int k = 2;
    vector<int> res = minMaxCandy(prices, k);
    cout << res[0] << " " << res[1] << endl;
    return 0;
}