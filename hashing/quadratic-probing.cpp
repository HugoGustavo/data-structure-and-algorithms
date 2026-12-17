#include <bits/stdc++.h>

using namespace std;

int nextPowerOf2(int m){
    m--;
    m |= m >> 1;
    m |= m >> 2;
    m |= m >> 4;
    m |= m >> 8;
    m |= m >> 16;
    m++ ;
    return m ;
}

void quadProbing(vector<int>& table, int tsize, vector<int>& arr){
    int n = arr.size();
    for(int i = 0; i < n; i++){
        int index = arr[i] % tsize;
        if( table[index] == -1 ) table[index] = arr[i];
        else {
            int m = nextPowerOf2(tsize);
            for(int j = 1; j <= m; j++){
                int idx = (index + (j + j * j) / 2) % m;
                if( idx >= tsize ) continue;
                if(table[idx] == -1){
                    table[idx] = arr[i];
                    break;
                }
            }
        }
    }
}

int main() {
    vector<int> arr = { 21, 10, 32, 43, 54, 65, 87, 76 };
    int tsize = 11;
    vector<int> table(tsize, -1);
    quadProbing(table, tsize, arr);

    for (int i = 0; i < table.size(); i++) cout << table[i] << " ";
    cout << endl;

    return 0;
}