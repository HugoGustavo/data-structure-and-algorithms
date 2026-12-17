#include <iostream>
#include <vector>

using namespace std;

long long fact(int n){
    long long res = 1;
    for(int i = 2; i <=n; i++)
        res *= i;
    return res;
}

long long findRank(string& s){
    int n = s.size();

    vector<int> smaller(26, 0);
    for(int i = 0; i < n; i++)
        smaller[s[i]-'a']++;

    for(int i = 1; i < 26; i++)
        smaller[i] += smaller[i-1];

    long long rank = 1;
    long long remaining = fact(n);
    for(int i = 0; i < n; i++){
        remaining /= (n-i);

        int charIndex = s[i] - 'a';
        if(charIndex > 0)
            rank += smaller[charIndex-1] * remaining;

        for(int j = charIndex; j < 26; j++)
            smaller[j]--;
    }

    return rank;
}

int main() {
    string s = "string";
    cout << findRank(s) << endl;
    return 0;
}