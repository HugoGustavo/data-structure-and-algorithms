#include <iostream>
#include <vector>
#include <string>

using namespace std;

bool areIsomorphic(string& s1, string& s2){
    vector<bool> marked(26, false);
    vector<int> map(26, -1);
    
    for(int i = 0; i < s1.size(); i++){
        int u = s1[i] - 'a';
        int v = s2[i] - 'a';

        if( map[u] == - 1){
            if( marked[v] ) return false;
            map[u] = v;
            marked[v] = true;
        } else if( map[u] != v ){
            return false;
        }
    }

    return true;
}

int main() {
    string s1 = "aab";
    string s2 = "xxy";

    cout << (areIsomorphic(s1, s2) ? "true\n" : "false\n");
    return 0;
}