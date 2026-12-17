#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Hash {
    private:
        int buckets;
        int size;
        vector<vector<int>> table;
    
    public:
        Hash(int buckets){
            this->buckets = buckets;
            this->size = 0;
            this->table.resize(buckets);
        }

        void insert(int key){
            while( getLoadFactor() > 0.5 ) rehash();
            int index = key % buckets;
            table[index].push_back(key);
            this->size++;
        }

        bool remove(int key){
            int index = key % this->buckets;
            auto it = find(table[index].begin(), table[index].end(), key);
            if( it != table[index].end() ){
                table[index].erase(it);
                this->size--;
                return true;
            }
            return false;
        }

        float getLoadFactor(){
            return (float)( size / buckets);
        }

        void rehash(){
            vector<vector<int>> oldTable = this->table;
            this->buckets = 2* this->buckets;
            this->table.clear();
            this->table.resize(this->buckets);
            this->size = 0;
            for(const auto& bucket : oldTable){
                for(int key : bucket) insert(key);
            }
        }

        void display() {
            for (int i = 0; i < buckets; i++) {
                if( table[i].empty() ) continue;
                cout << i;
                for (int key : table[i]) cout << " --> " << key;
                cout << endl;
            }
        }
};

int main() {
    vector<int> keys = {15, 11, 27};

    Hash hashTable(5);

    for (int key : keys) hashTable.insert(key);
    hashTable.display();
    cout << endl;

    hashTable.remove(11);
    hashTable.display();
    cout << endl;

    hashTable.insert(19);
    hashTable.display();
    cout << endl;

    return 0;
}