#include <iostream>
#include <vector>

using namespace std;

string firstNonRepeating(string& s){
    int n = s.size();
    
    vector<int> firstPos(26, -1);
    for(int i = 0; i < n; i++){
        if( firstPos[ s[i] - 'a' ] == -1 ){
            firstPos[ s[i] - 'a' ] = i;
        }
    }

    vector<int> freq(26, 0);
    string result = "";
    for(int i = 0; i < n; i++){
        freq[ s[i] - 'a' ]++;
        char chosen = '#';
        int earliest = n + 1;
        for(int j = 0; j < 26; j++){
            if( freq[j] == 1 && firstPos[j] < earliest ){
                earliest = firstPos[j];
                chosen = char( j + 'a');
            }
        }
        result += chosen;
    }

    return result;
}

int main(){
    string s = "aabc";
    cout << firstNonRepeating(s) << endl;
    return 0;
}