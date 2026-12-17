#include <iostream>
#include <vector>

using namespace std;

vector<int> commonElements(vector<int>& a, vector<int>& b, vector<int>& c){
    int i = 0;
    int j = 0;
    int k = 0;

    int n1 = a.size();
    int n2 = b.size();
    int n3 = c.size();

    vector<int> result;

    while( i < n1 && j < n2 && k < n3 ){
        if(a[i] == b[j] && b[j] == c[k]){
            result.push_back(a[i]);
            i++;
            j++;
            k++;

            while( i < n1 && a[i-1] == a[i]) i++;
            while( j < n2 && b[j-1] == b[j]) j++;
            while( k < n3 && c[k-1] == c[k]) k++;
        }
        else if( a[i] < b[j] ) i++;
        else if( b[j] < c[k] ) j++;
        else k++;
    }

    return result;
}

int main(){
    vector<int> a = {1, 5, 10, 20, 30};
    vector<int> b = {5, 13, 15, 20};
    vector<int> c = {5, 20};

    vector<int> common = commonElements(a, b, c);
    cout << "[";
    for(int i = 0; i < common.size()-1; i++)
        cout << common[i] << ", ";
    cout << common[common.size()-1] << "]" << endl;

    return 0;
}