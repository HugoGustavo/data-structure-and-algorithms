#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

void sortByKLength(vector<string>& s){
    stable_sort(s.begin(), s.end(), [](const string& a, const string& b){
        return a.length() < b.length();
    });
}

int main(){
    vector<string> arr = {"GeeksforGeeks", "I", "from", "am"};
    sortByKLength(arr);
    for(const string& str : arr)
        cout << str << " ";
    cout << endl;
    return 0;
}