#include <bits/stdc++.h>

using namespace std;

int pageFaults(vector<int>& pages, int capacity){
    unordered_set<int> memory;
    queue<int> toRemove;
    int page_faults = 0;
    for(int i = 0; i < pages.size(); i++){
        if( memory.size() < capacity ){
            if( memory.find(pages[i]) == memory.end() ){
                memory.insert(pages[i]);
                toRemove.push(pages[i]);
                page_faults++;
            }
        } else {
            if( memory.find(pages[i]) == memory.end() ){
                int page = toRemove.front();
                toRemove.pop();
                memory.erase(page);

                memory.insert(pages[i]);
                toRemove.push(pages[i]);
                page_faults++;
            }
        }
    }
    return page_faults;
}

int main(){
    vector<int> pages = {7, 0, 1, 2, 0, 3, 0, 4, 2, 3, 0, 3, 2};
    int capacity = 4;
    cout << pageFaults(pages, capacity) << endl;
    return 0;
}