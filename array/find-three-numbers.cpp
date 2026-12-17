#include <iostream>
#include <vector>
#include <climits>

using namespace std;

vector<int> find3Numbers(vector<int>& arr){
    int n = arr.size();

    vector<int> smaller(n, -1);
    int min = 0;
    for(int i = 1; i < n; i++){
        if( arr[i] < arr[min] ){
            min = i;
        } else {
            smaller[i] = min;
        }
    }

    vector<int> greater(n, -1);
    int max = 0;
    for(int i = 0; i < n; i++){
        if( arr[i] > arr[max] ){
            max = i;
        } else {
            greater[i] = max;
        }
    }

    for(int i = 0; i < n; i++){
        if( smaller[i] != -1 && greater[i] != -1 ){
            return {
                arr[smaller[i]], arr[i], arr[greater[i]]
            };
        }
    }

    return {};
}

vector<int> find3Numbers2(vector<int>& arr){
    int n = arr.size();
    if( n < 3) return {};

    int first = INT_MAX;
    int second = INT_MAX;
    int prevFirst = INT_MAX;

    for(int i = 0; i < n; i++){
        int x = arr[i];
        if( x <= first ){
            first = x;
        } else if( x <= second ){
            prevFirst = first;
            second = x;
        } else {
            return { prevFirst, second, x};
        }
        cout << first << " " << second << " " << prevFirst << endl;
    }

    return {};
}

int main(){
    vector<int> arr = {12, 11, 10, 5, 6, 2, 30};
    vector<int> res = find3Numbers(arr);
    for(int x : res)
        cout << x << " ";
    cout << endl;

    res = find3Numbers2(arr);
    for(int x : res)
        cout << x << " ";
    cout << endl;

    return 0;
}