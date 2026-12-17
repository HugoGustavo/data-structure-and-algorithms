#include <bits/stdc++.h>

using namespace std;

int maxFruits(vector<int>& types){
    unordered_map<int, int> basket;

    int start = 0;
    int end = 0;
    int maxCount = 0;

    for(int end = 0; end < types.size(); end++){
        basket[types[end]]++;

        if( basket.size() > 2 ){
            basket[types[start]]--;
            if( basket[types[start]] == 0 )
                basket.erase( types[start] );
            start++;
        }

        maxCount = max(maxCount, end - start + 1);

    }

    return maxCount;
}

int main() {
    vector<int> A = {1, 2, 3, 2, 2};
    cout << maxFruits(A) << endl; 
    return 0;
}