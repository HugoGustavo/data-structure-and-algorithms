#include <iostream>
#include <climits>

using namespace std;

int myAtoi(string& s){
    int idx = 0;
    while( idx < s.size() && s[idx] == ' '){
        idx++;
    }

    int sign = 1;
    if(idx < s.size() && s[idx] == '-' || s[idx] == '+'){
        if(s[idx] == '-'){
            sign = -1;
        }
        idx++;
    }

    int number = 0;
    while(idx < s.size() && '0' <= s[idx] && s[idx] <= '9' ){
        bool flow = number > INT_MAX / 10;
        flow = flow || ( number == INT_MAX / 10 && s[idx] - '0' > 7 );
        if( flow ){
            return sign == 1 ? INT_MAX : INT_MIN;
        }

        number = 10 * number + (s[idx++] - '0');
    }

    return sign * number;

}

int main(){
    string s = "   -0012g4";
    cout << myAtoi(s) << endl;
    return 0;
}