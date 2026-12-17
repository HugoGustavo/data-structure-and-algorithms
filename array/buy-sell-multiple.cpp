#include <iostream>
#include <vector>

using namespace std;

int maxProfitRec(vector<int>& prices, int start, int end){
    int res = 0;
    
    for(int i = start; i < end; i++){
        for(int j = i + 1; j <= end; j++){
            if(prices[j] > prices[i]){
                int curr = (prices[j]-prices[i]) 
                    + maxProfitRec(prices, start, i - 1)
                    + maxProfitRec(prices, j+1, end);
                res = max(res, curr);
            }
        }
    }

    return res;
}

int maxProfit(vector<int>& prices){
    return maxProfitRec(prices, 0, prices.size()-1);
}

int maxProfit2(vector<int>& prices){
    int n = prices.size();
    int localMin = prices[0];
    int localMax = prices[0];
    int result = 0;

    int i = 0;
    while( i < n - 1){
        while(i < n - 1 && prices[i] >= prices[i+1]) i++;
        localMin = prices[i];

        while(i < n - 1 && prices[i] <= prices[i+1]) i++;
        localMax = prices[i];

        result += localMax - localMin;
    }

    return result;
}

int maxProfit3(vector<int>& prices){
    int result = 0;
    for(int i = 1; i < prices.size(); i++){
        if(prices[i] > prices[i-1]){
            result += prices[i] - prices[i-1];
        }
    }
    return result;
}

int main(){
    vector<int> prices = {100, 180, 260, 310, 40, 535, 695};
    cout << maxProfit(prices) << endl;
    cout << maxProfit2(prices) << endl;
    cout << maxProfit3(prices) << endl;
    return 0;
}