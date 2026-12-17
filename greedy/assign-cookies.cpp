#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int maxChildren(vector<int>& greed, vector<int>& cookie){
    sort(greed.begin(), greed.end());
    sort(cookie.begin(), cookie.end());

    int i = 0;
    int j = 0;
    int count = 0;

    while( i < greed.size() && j < cookie.size() ){
        if(greed[i] <= cookie[j]){
            i++;
            j++;
            count++;
        } else {
            j++;
        }
    }

    return count;
}

int main() {
	vector<int> greed = {1, 10, 3};
    vector<int> cookie = {1, 2,3};
    cout << maxChildren(greed, cookie) << endl;
}