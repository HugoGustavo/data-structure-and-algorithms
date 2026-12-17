#include <iostream>
#include <vector>
#include <string>

using namespace std;

bool isAnagram(vector<int>& counter){
    for(int i = 0; i < 26; i++){
        if( counter[i] != 0 ){
            return false;
        }
    }
    return true;
}

int search(string& text, string& pattern){
    int m = text.length();
    int n = pattern.length();

    if( n > m ) return 0;

    vector<int> counter(26, 0);
    for(char ch : pattern ) counter[ch-'a']++;

    for(int i = 0; i < n - 1; i++)
        counter[text[i] - 'a']--;

    int ans = 0;
    for(int i = n-1; i < m; i++){
        counter[text[i]-'a']--;
        if( isAnagram(counter) ) ans++;
        counter[text[i-n+1]-'a']++;
    }

    return ans;
    
}

int main() {
    string text = "forxxorfxdofr";
    string pattern = "for";
    cout << search(text, pattern) << endl;
    return 0;
}