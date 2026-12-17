#include <iostream>
#include <vector>

using namespace std;

int josephusRec(vector<int>& person, int k, int index){
    if( person.size() == 1 ) return person.at(0);

    index = (index + k) % person.size();

    person.erase(person.begin() + index);

    return josephusRec(person, k, index);
}

int josephus(int n, int k){
    vector<int> person;
    for(int i = 1; i <= n; i++){
        person.push_back(i);
    }
    return josephusRec(person, k, 0);
}

int josephus2(int n, int k){
    int result = 0;
    for(int i = 1; i <= n; i++){
        result = (result + k) % i;
    }
    return result + 1;
}

int main(){
    int n = 7;
    int k = 3;

    cout << josephus(n, k-1) << endl;
    cout << josephus2(n, k) << endl;

    return 0;
}