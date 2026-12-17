#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

double fractionalKnapsack(vector<int>& values, vector<int>& weights, int capacity){
    int n = values.size();

    vector<vector<int>> items(n, vector<int>(2, 0));
    for(int i = 0; i < n; i++){
        items[i][0] = values[i];
        items[i][1] = weights[i];
    }

    sort(items.begin(), items.end(), [](const vector<int>& a, const vector<int>& b){
        double a1 = (1.0 * a[0]) / a[1];
        double b1 = (1.0 * b[0] / b[1]);
        return a1 > b1;
    });

    double res = 0.0;
    for(int i = 0; i < n; i++){
        int value = items[i][0];
        int weight = items[i][1];
        if( weight <= capacity ){
            res += value;
            capacity -= weight;
        } else {
            res += (1.0 * value / weight ) * capacity;
            break;
        }
    }

    return res;
}

int main(){
    vector<int> val = {60, 100, 120};
    vector<int> wt = {10, 20, 30};
    int capacity = 50;
    cout << fractionalKnapsack(val, wt, capacity) << endl;
    return 0;
}