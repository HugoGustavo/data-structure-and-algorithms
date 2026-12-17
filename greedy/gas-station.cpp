#include <vector>
#include <iostream>

using namespace std;

int startStation(vector<int>& gas, vector<int>& cost){
    int n = gas.size();
    
    int totalGas = 0;
    int currGas = 0;
    int startIdx = 0;

    for(int i = 0; i < n; i++){
        currGas += gas[i] - cost[i];
        totalGas += gas[i] - cost[i];

        if( currGas < 0 ){
            currGas = 0;
            startIdx = i + 1;
        }
    }

    return totalGas < 0 ? -1 : startIdx;
}

int main() {
    vector<int> gas = {4,5,7,4};
    vector<int> cost = {6, 6, 3, 5};
    cout << startStation(gas, cost) << endl; 
    return 0;
}