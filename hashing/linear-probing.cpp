#include <bits/stdc++.h>

using namespace std;

class HashNode {
    public:
        int key;
        int value;

        HashNode(int key, int value){
            this->key = key;
            this->value = value;
        }
};

class HashMap {
    private:
        int capacity;
        int size;
        HashNode** arr;
        HashNode* dummy;
    
    public:
        HashMap(){
            this->capacity = 16;
            this->size = 0;
            this->arr = new HashNode*[this->capacity];
            for(int i = 0; i < this->capacity; i++) arr[i] = NULL;
            this->dummy = new HashNode(-1, -1);
        }

        bool insert(int key, int value){
            double load = (double) ( size / capacity );
            if( load >= 0.7 ) rehash();

            HashNode* temp = new HashNode(key, value);
            int index = hashCode(key);
            int counter = 0;
            while( arr[index] != NULL && arr[index]->key != key && arr[index]->key != -1){
                if(counter++ >= capacity) return false;
                index = ( index + 1) % capacity;
            }
            arr[index] = temp;
            this->size++;
            return true;
        }

        bool remove(int key){
            int index = hashCode(key);
            int counter = 0;
            while( arr[index] != NULL ){
                if( counter++ >= capacity ) return false;

                if(arr[index]->key == key ){
                    delete arr[index];
                    arr[index] = dummy;
                    size--;
                    return true;
                }

                index = (index + 1) % capacity;
            }

            return false;
        }

        int get(int key){
            int index = hashCode(key);
            int counter = 0;
            while( arr[index] != NULL ){
                if(counter++ >= capacity) return -1;
                if(arr[index]->key == key) return arr[index]->value;
                index = (index + 1) % capacity;
            }
            return -1;
        }

        int hashCode(int key){
            return key % this->capacity;
        }

        int length(){
            return this->size;
        }

        bool empty(){
            return this->size == 0;
        }

        void display(){
            for(int i = 0; i < capacity; i++){
                if( arr[i] != nullptr && arr[i]->key != -1 )
                    cout << "<" << arr[i]->key << "," << arr[i]->value << ">" << endl;
            }
        }

        void rehash(){
            HashNode** oldArr = this->arr;
            int oldCapacity = this->capacity;

            this->capacity = this->capacity * 2;
            this->arr = new HashNode*[this->capacity];
            for(int i = 0; i < this->capacity; i++) arr[i] = NULL;
            
            this->size = 0;

            for(int i = 0; i < oldCapacity; i++)
                if( oldArr[i] != NULL && oldArr[i]->key != -1 )
                    insert(oldArr[i]->key, oldArr[i]->value);

        }
};

int main() {
    HashMap h;

    h.insert(1, 10);
    h.insert(2, 20);
    h.insert(3, 30);
    h.insert(22, 220);
    h.insert(42, 420);

    cout << "Hash Map Elements:\n";
    h.display();  // Display elements

    cout << "\nSize of map: " << h.length() << endl;

    // Delete a key
    cout << "\nDeleting key 2 -> " << ( h.remove(2) ? "Yes" : "No") << endl;

    cout << "Size after deletion: " << h.length() << endl;

    // Access values
    cout << "\nValue of key 3: " << h.get(3) << endl;
    cout << "Value of key 2: " << h.get(2) << endl;  // Key 2 deleted

    // Check if map is empty
    cout << "\nIs map empty? " << (h.empty() ? "Yes" : "No") << endl;

    return 0;
}