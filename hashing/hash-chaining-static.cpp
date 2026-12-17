#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Hash {
    private:
        int buckets;
        vector<vector<int>> table;
    
    public:
        Hash(int buckets){
            this->buckets = buckets;
            this->table.resize(buckets);
        }

        void insert(int key){
            int index = key % this->buckets;
            table[index].push_back(key);
        }

        void remove(int key){
            int index = key % this->buckets;
            auto it = find(table[index].begin(), table[index].end(), key);
            if( it != table[index].end() ) table[index].erase(it);
        }

        void display(){
            for(int i = 0; i < buckets; i++){
                if( table[i].empty() ) continue;
                cout << i;
                for(int key : table[i])
                    cout << " --> " << key;
                cout << endl;
            }
            
        }
};

int main() {
    vector<int> keys = {7, 18, 12, 25};
    Hash hashTable(7);
    for (int key : keys) hashTable.insert(key);

    hashTable.display();

    hashTable.remove(12);
    cout << endl;

    hashTable.display();

    return 0;
}