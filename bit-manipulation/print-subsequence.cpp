#include <bits/stdc++.h>

using namespace std;

void printPowerSet(string& s){
    int n = pow(2, s.size());

    for(int i = 0; i < n; i++){
        for(int j = 0; j < s.size(); j++){
            if( i & ( 1 << j) ) cout << s[j];
        }
        cout << endl;
    }
}

int main(){
    string s = "ab";
    printPowerSet(s);
    return 0;
}