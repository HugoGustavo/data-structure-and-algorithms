#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

vector<vector<int>> minCashFlow(vector<vector<int>>& transaction){
    int n = transaction.size();

    vector<int> net(n, 0);
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            net[i] += transaction[j][i] - transaction[i][j];
        }
    }

    vector<vector<int>> result(n, vector<int>(n, 0));
    while(true){
        int debtor = min_element(net.begin(), net.end()) - net.begin();
        int creditor = max_element(net.begin(), net.end()) - net.begin();

        if( net[debtor] == 0 ) break;

        int amount = min(-net[debtor], net[creditor]);
        result[debtor][creditor] = amount;
        net[debtor] += amount;
        net[creditor] -= amount;
    }

    return result;
}

int main() {
    vector<vector<int>> transaction = {{0, 0, 50, 0}, {0, 0, 0, 30}, {0, 0, 0, 10}, {0, 0, 0, 0}};
    vector<vector<int>> result = minCashFlow(transaction);

    long long total = 0;
    for (auto& row : result)
        for (int x : row)
            total += x;

    cout << total << endl;

    return 0;
}