#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

string findLargest(vector<int>& arr){
    vector<string> numbers;
    for(int ele: arr) numbers.push_back(to_string(ele));

    sort(numbers.begin(), numbers.end(), [](string& s1, string& s2){
        return (s1 + s2) > (s2 + s1);
    });

    if(numbers[0] == "0") return "0";

    string res = "";
    for(string& num : numbers) res.append(num);

    return res;
}

int main(){
    vector<int> arr = { 3, 30, 34, 5, 9 };
    cout << findLargest(arr) << endl;
    return 0;
}