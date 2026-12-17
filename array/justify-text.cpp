#include <vector>
#include <string>
#include <iostream>

using namespace std;

vector<string> justifyText(vector<string>& words, int l){
    vector<string> result;
    int i = 0, n = words.size();
    while( i < n ){
        // While words can fit in a line, add to linelen
        int lineLen = words[i].size();
        int j = i + 1;
        while( j < n && lineLen + 1 + (int) words[j].size() <= l ){
            lineLen = lineLen + 1 + words[j].size();
            j++;
        }

        int numWords = j - i;
        int totalChars = 0;
        for(int k = i; k < j; k++)
            totalChars += words[k].size();
        
        
        string line = "";
        if( j == n || numWords == 1 ){
            for(int k = i; k < j; k++){
                if( k > i) line += " ";
                line += words[k];
            }
            line += string(l - line.size(), ' ');
        } else {
            int numSpaces = l - totalChars;
            int gaps = numWords - 1;
            int spacePerGaps = numSpaces / gaps;
            int extra = numSpaces % gaps;
            for(int k = i; k < j - 1; k++){
                line += words[k];
                line += string(spacePerGaps, ' ');
            }
            line += words[j-1] + string(extra, ' ');
        }
        result.push_back(line);
        i = j;
    }
    return result;
}

int main() {
    vector<string> words = {
        "geeksforgeeks", "is", "the", "best", "computer",
        "science", "portal", "for", "geeks"
    };

    int l = 16;
    vector<string> ans = justifyText(words, l);
    cout << "[";
    for (int i = 0; i < ans.size(); i++) {
        cout << "\"" << ans[i] << "\"";
        if (i != ans.size() - 1) cout << ", ";
    }
    cout << "]" << endl;
    return 0;
}