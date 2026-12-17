#include <iostream>
#include <vector>
#include <unordered_map>
#include <climits>

using namespace std;

int equalSumSpan(vector<int>& a1, vector<int>& a2){
    int n = a1.size();
    int maxLen = INT_MIN;

    unordered_map<int, int> diffMap;

    int prefixSum1 = 0;
    int prefixSum2 = 0;

    for(int i = 0; i < n; i++){
        prefixSum1 += a1[i];
        prefixSum2 += a2[i];

        int currDiff = prefixSum1 - prefixSum2;

        if( currDiff == 0 ){
            maxLen = max(maxLen, i + 1);
        } else if( diffMap.find(currDiff) != diffMap.end() ){
            maxLen = max(maxLen, i - diffMap[currDiff] );
        } else {
            diffMap[currDiff] = i;
        }
    }

    return maxLen == INT_MIN ? 0 : maxLen;
}

int main() {
    vector<int> a1 = {0, 1, 0, 0, 0, 0};
    vector<int> a2 = {1, 0, 1, 0, 0, 1};
    cout << equalSumSpan(a1, a2) << endl;
    return 0;
}