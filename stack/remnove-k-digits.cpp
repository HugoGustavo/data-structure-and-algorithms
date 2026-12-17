#include <iostream>
#include <algorithm>

using namespace std;

string removeKDig(string& s, int k){
    int n = s.size();

    int top = 0;

    for(int i = 0; i < n; i++){
        char c = s[i];

        while( top > 0 && s[top-1] > c && k > 0){
            top--;
            k--;
        }

        if( top > 0 || c != '0')
            s[top++] = c;
    }

    top = max(0, top-k);
    
    return top == 0 ? "0" : s.substr(0, top);
}

int main(){
    string s = "765028321";
    int k = 5;
    cout << removeKDig(s, k) << endl;
    return 0;
}