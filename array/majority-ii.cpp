#include <iostream>
#include <vector>

using namespace std;

vector<int> majority(vector<int>& arr){
    int n = arr.size();
    vector<int> res;

    for(int i = 0; i < n; i++){
        int counter = 0;
        for(int j = i; j < n; j++){
            if( arr[j] == arr[i] )
                counter++;
        }

        if( counter > (n / 3) ){
            if(res.size() == 0 || arr[i] != res[0]){
                res.push_back(arr[i]);
            }
        }

        if( res.size() == 2 ){
            if( res[0] > res[1] ){
                swap(res[0], res[1]);
            }
            break;
        }
    }

    return res;
}

vector<int> majority2(vector<int>& arr){
    int n = arr.size();

    int ele1 = -1;
    int ele2 = -1;
    int cnt1 = 0;
    int cnt2 = 0;

    for(int ele : arr){
        if( ele == ele1 ){
            cnt1++;
        } else if ( ele == ele2 ){
            cnt2++;
        } else if ( cnt1 == 0 ){
            ele1 = ele;
            cnt1 = 1;
        } else if ( cnt2 == 0 ){
            ele2 = ele;
            cnt2 = 1;
        } else {
            cnt1--;
            cnt2--;
        }
    }

    cnt1 = 0;
    cnt2 = 0;
    for(int ele : arr){
        if( ele == ele1 ) cnt1++;
        if( ele == ele2 ) cnt2++;
    }

    vector<int> res;
    if( cnt1 > n / 3) res.push_back(ele1);
    if( cnt2 > n / 3 && ele1 != ele2 ) res.push_back(ele2);

    if( res.size() == 2 && res[1] < res[0] ){
        swap(res[0], res[1]);
    }

    return res;

}

int main() {
    vector<int> arr = {2, 2, 3, 1, 3, 2, 1, 1};
    vector<int> res = majority(arr);
    for(int ele : res){
        cout << ele << " ";
    }
    cout << endl;

    res = majority2(arr);
    for(int ele : res){
        cout << ele << " ";
    }
    cout << endl;

    return 0;
}