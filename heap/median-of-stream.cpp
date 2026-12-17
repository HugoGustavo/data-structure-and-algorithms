#include <iostream>
#include <queue>
#include <iomanip>
#include <vector>

using namespace std;

vector<double> getMedian(vector<int>& arr){
    priority_queue<int> s;
    priority_queue<int, vector<int>, greater<int>> g;
    
    vector<double> res;
    for(int i = 0; i < arr.size(); i++){
        s.push(arr[i]);
        int temp = s.top(); s.pop();
        g.push(temp);
        if( g.size() > s.size() ){
            temp = g.top(); g.pop();
            s.push(temp);
        }

        double median;
        if( s.size() != g.size() ) median = s.top();
        else median = (double)(s.top() + g.top()) / 2;
        
        res.push_back(median);
    }

    return res;
}

int main(){
    vector<int> arr = {5, 15, 1, 3, 2, 8};
    vector<double> res = getMedian(arr);
    cout << fixed << setprecision(2);

    for (double median : res)
        cout << median << " ";
    cout << endl;
    
    return 0;
}