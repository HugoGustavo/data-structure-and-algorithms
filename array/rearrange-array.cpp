#include <iostream>
#include <vector>

using namespace std;

void rearrange(vector<int>& arr){
    vector<int> pos, neg;

    for( auto num: arr){
        if( num >= 0) pos.push_back(num);
        else neg.push_back(num);
    }

    int posIdx = 0;
    int negIdx = 0;
    int i = 0;
    while( posIdx < pos.size() && negIdx < neg.size() ){
        if ( (i & 1) == 0 ){
            arr[i++] = pos[posIdx++];
        } else {
            arr[i++] = neg[negIdx++];
        }
    }

    while( posIdx < pos.size() )
        arr[i++] = pos[posIdx++];
    
    while( negIdx < neg.size() )
        arr[i++] = neg[negIdx++];
}

int main(){
    vector<int> arr = {1, 2, 3, -4, -1, 4};
    rearrange(arr);
    for(int i = 0; i < arr.size(); i++)
        cout << arr[i] << " ";
    cout << endl;
    return 0;
}