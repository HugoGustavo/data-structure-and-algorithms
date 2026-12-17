#include <iostream>
#include <vector>

using namespace std;

void cycleSort(vector<int>& arr){
    int n = arr.size();

    for(int cycleStart = 0; cycleStart <= n - 2; cycleStart++){
        int item = arr[cycleStart];
        
        int pos = cycleStart;
        for(int i = cycleStart+1; i < n; i++)
            if( arr[i] < item ) pos++;
        
        if( pos == cycleStart ) continue;
        
        while( item == arr[pos] ) pos++;
        
        if( pos != cycleStart ) swap(item, arr[pos]);

        while( pos != cycleStart ){
            pos = cycleStart;
            for(int i = cycleStart + 1; i < n; i++)
                if( arr[i] < item ) pos++;
            
            while( item == arr[pos] ) pos++;

            if( item != arr[pos] ) swap(item, arr[pos]);
        }

    }
}

int main(){
    vector<int> arr = {3,5,2,1,4};
    int n = arr.size();
    cycleSort(arr);

    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;

    return 0;
}