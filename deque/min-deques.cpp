#include <iostream>
#include <vector>

using namespace std;

int minDeques(vector<int>& arr){
    int n = arr.size();

    vector<int> fronts;
    vector<int> backs;

    for(int i = 0; i < n; i++){
        bool inserted = false;

        for(int j = 0; j < fronts.size(); j++){
            if(arr[i] < fronts[j]){
                bool valid = true;
                for(int k = i + 1; k < n; k++){
                    if( arr[i] < arr[k] && arr[k] < fronts[j] ){
                        valid = false;
                        break;
                    }
                }

                if(valid){
                    fronts[j] = arr[i];
                    inserted =true;
                    break;
                }
            }
        }

        if( ! inserted ){
            for(int j = 0; j < backs.size(); j++){
                if( arr[i] > backs[j] ){
                    bool valid = true;
                    for(int k = i + 1; k < n; k++){
                        if( backs[j] < arr[k] && arr[k] < arr[i] ){
                            valid = false;
                            break;
                        }
                    }

                    if(valid){
                        backs[j] = arr[i];
                        inserted = true;
                        break;
                    }
                }
            }
        }

        if( ! inserted ){
            fronts.push_back(arr[i]);
            backs.push_back(arr[i]);
        }
    }

    return fronts.size();
}

int main() {
    vector<int> arr = {3, 6, 0, 9, 5, 4};
    cout << minDeques(arr) << endl;
    return 0;
}