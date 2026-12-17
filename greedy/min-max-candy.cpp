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

    int maxCost = 0;
    int idx = -1;
    for(int i = prices.size() - 1; i > idx; i--){
        maxCost += prices[i];
        idx += k;
    }

    return {minCost, maxCost};

}

int main() {
    vector<int> prices = {3, 2, 1, 4};
    int k = 2;
    vector<int> res = minMaxCandy(prices, k);
    cout << res[0] << " " << res[1] << endl;
    return 0;
}