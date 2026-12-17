#include <iostream>
#include <unordered_set>
#include <vector>

using namespace std;

bool subArrayExists(vector<int>& arr){
    unordered_set<int> seen;

    int sum = 0;
    for(int i = 0; i < arr.size(); i++){
        sum += arr[i];

        if( sum == 0 || seen.find(sum) != seen.end() ){
            return true;
        }

        seen.insert(sum);
    }

    return false;
}

int main(){
    vector<int> arr = {-3, 2, 3, 1, 6};

    if (subArrayExists(arr))
        cout << "true";
    else
        cout << "false";

    cout << endl;

    return 0;
}