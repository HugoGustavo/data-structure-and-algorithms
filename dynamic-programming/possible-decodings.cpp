#include <bits/stdc++.h>

using namespace std;

int countWays(string digits){
    int n = digits.length();

    if(n == 0 || digits[0] == '0') return 0;

    int prev2 = 0;
    int prev1 = 1;

    for(int i = 1; i <= n; i++){
        int curr = 0;
        if( digits[i-1] != '0') // One Digit
            curr += prev1;
        
        if( i > 1 ){ // Two Digits
            int num = (digits[i-2] - '0') * 10 + (digits[i-1]-'0');
            if( 10 <= num && num <= 26 ){
                curr += prev2;
            }
        }

        prev2 = prev1;
        prev1 = curr;
    }

    return prev1;
}

int main(){
    string digits = "121";
    cout << countWays(digits) << endl;
    return 0;
}