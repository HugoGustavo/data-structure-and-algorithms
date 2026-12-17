#include <iostream>
#include <string>

using namespace std;

bool isSubSeqRec(string& s1, string& s2, int m, int n){
    if( m == 0 ) return true;
    if( n == 0 ) return true;
    if( s1[m-1] == s2[n-1])
        return isSubSeqRec(s1, s2, m-1, n-1);
    return isSubSeqRec(s1, s2, m, n-1);
}

bool isSubSeq(string& s1, string& s2){
    int m = s1.length();
    int n = s2.length();
    if(m > n) return false;
    return isSubSeqRec(s1, s2, m, n);
}

bool isSubSeq2(string& s1, string& s2){
    int m = s1.length();
    int n = s2.length();

    if( m > n ) return false;

    int i = 0;
    for(int j = 0; j < n && i < m; j++){
        if( s1[i] == s2[j] ) i++;
    }

    return i == m;
}

int main(){
    string s1 = "gksrek";
    string s2 = "geeksforgeeks";
    if( isSubSeq(s1, s2) )
        cout << "true" << endl;
    else
        cout << "false" << endl;

    s1 = "gksrek";
    s2 = "geeksforgeeks";
    if( isSubSeq2(s1, s2) )
        cout << "true" << endl;
    else
        cout << "false" << endl;
    
    return 0;
}