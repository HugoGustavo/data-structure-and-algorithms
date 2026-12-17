#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

vector<string> fizzBuzz(int n){
    

    unordered_map<int, string> mp = {
        {3, "Fizz"},
        {5, "Buzz"}
    };

    vector<string> res;
    for(int i = 1; i <= n; i++){
        string s = "";
        for(int d : {3, 5}){
            if( i % d == 0 )
                s.append(mp[d]);
        }
        if( s.empty() ) s.append(to_string(i));
        res.push_back(s);
    }

    return res;
}

int main(){
    int n = 20;
    vector<string> res = fizzBuzz(n);
    for(const string &s : res) cout << s << " ";
    cout << endl;
    return 0;
}