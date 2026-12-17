#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>

using namespace std;

int maxProduct(vector<int>& arr){
    int n = arr.size();

    int result = arr[0];
    for(int i = 0; i < n; i++){
        int temp = 1;
        for(int j = i; j < n; j++){
            temp *= arr[j];
            result = max(result, temp);
        }
    }

    return result;
}

int maxProduct2(vector<int>& arr){
    int n = arr.size();

    int currMax = arr[0];
    int currMin = arr[0];
    int result = arr[0];
    for(int i = 1; i < n; i++){
        int option1 = arr[i];
        int option2 = arr[i] * currMax;
        int option3 = arr[i] * currMin;

        currMax = max({option1, option2, option3});
        currMin = min({option1, option2, option3});
        
        result = max(result, currMax);
    }

    return result;
}

int maxProduct3(vector<int>& arr){
    int n = arr.size();
    int result = INT_MIN;
    int leftToRight = 1;
    int rightToLeft = 1;

    for(int i = 0; i < n; i++){
        if( leftToRight == 0 ) leftToRight = 1;
        if( rightToLeft == 0 ) rightToLeft = 1;

        leftToRight *= arr[i];
        int j = n - 1 - i;
        rightToLeft *= arr[j];
        result = max({result, leftToRight, rightToLeft});
    }
    return result;
}



int main(){
    vector<int> arr = { -2, 6, -3, -10, 0, 2 };
    cout << maxProduct(arr) << endl;
    cout << maxProduct2(arr) << endl;
    cout << maxProduct3(arr) << endl;
    return 0;
}