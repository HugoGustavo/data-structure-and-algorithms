#include <iostream>
#include <stack>
#include <vector>
#include <cmath>

using namespace std;

int applyOperation(int a, int b, string op){
    if( op == "+" ) return a + b;
    if( op == "-" ) return a - b;
    if( op == "*" ) return a * b;
    if( op == "/" ){
        if( a * b < 0 && a % b != 0 ){
            return (a / b) - 1;
        }
        return a / b;
    }
    if( op == "^" ) return pow(a, b);
    return 0;
}

int precedence(string op){
    if( op == "+" || op == "-" ) return 1;
    if( op == "*" || op == "/" ) return 2;
    if( op == "^" ) return 3;
    return 0;
}

bool isRightAssociative(string op){
    return ( op == "^" );
}

bool isNumber(string& token){
    if( token.empty() ) return false;

    int start = (token[0] == '-' ) ? 1 : 0;
    for(int i = start; i < token.size(); i++){
        if( !isdigit(token[i]) ) return false;
    }

    return true;
}

int evaluateInfix(vector<string>& arr){
    stack<int> values;
    stack<string> ops;

    for(string& token : arr){
        if( isNumber(token) ) values.push(stoi(token));
        else {
            while( !ops.empty() && (precedence(ops.top()) > precedence(token) || ( precedence(ops.top()) == precedence(token) && !isRightAssociative(token) ))){
                int val2 = values.top(); values.pop();
                int val1 = values.top(); values.pop();
                string op = ops.top(); ops.pop();
                values.push(applyOperation(val1, val2, op));
            }
            ops.push(token);
        }
    }

    while (!ops.empty()) {
        int val2 = values.top(); values.pop();
        int val1 = values.top(); values.pop();
        string op = ops.top(); ops.pop();
        values.push(applyOperation(val1, val2, op));
    }

    return values.top();
}

int main() {
    vector<string> arr = {"100", "+", "200", "/", "2", "*", "5", "+", "7"};
    cout << evaluateInfix(arr) << endl; 
    return 0;
}