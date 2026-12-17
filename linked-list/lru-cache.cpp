#include <bits/stdc++.h>

using namespace std;

class Node {
    public:
        int key;
        int value;
        Node* prev;
        Node* next;

        Node(int key, int value, Node* prev = nullptr, Node* next = nullptr ){
            this->key = key;
            this->value = value;
            this->prev = prev;
            this->next = next;
        }
};

class LRUCache {
    public:
        int capacity;
        unordered_map<int, Node*> cache;
        Node* head;
        Node* tail;

        LRUCache(int capacity){
            this->capacity = capacity;
            head = new Node(-1, -1);
            tail = new Node(-1, -1);
            head->next = tail;
            tail->prev = head;
        }

        int get(int key){
            if( cache.find(key) == cache.end() ) return -1;

            Node* node = cache[key];
            remove(node);
            add(node);
            return node->value;
        }

        void put(int key, int value){
            if( cache.find(key) != cache.end() ){
                Node* node = cache[key];
                remove(node);
                delete(node);
                node = nullptr;
            }

            Node* node = new Node(key, value);
            cache[key] = node;
            add(node);

            if( cache.size() > capacity ){
                Node* nodeToDelete = tail->prev;
                cache.erase(nodeToDelete->key);
                remove(nodeToDelete);
                delete(nodeToDelete);
                nodeToDelete = nullptr;
            }

        }

        void add(Node* node){
            node->next = head->next;
            node->prev = head;
            head->next->prev = node;
            head->next = node;
        }

        void remove(Node * node){
            node->prev->next = node->next;
            node->next->prev = node->prev;
            node->prev = nullptr;
            node->next = nullptr;
        }
};

int main(){
    LRUCache cache(2);
  
    cache.put(1, 1); 
    cache.put(2, 2);
    cout << cache.get(1) << endl;
    cache.put(3, 3);
    cout  << cache.get(2) << endl;
    cache.put(4, 4);
    cout << cache.get(1) << endl;
    cout << cache.get(3) << endl;
    cout << cache.get(4) << endl;

    return 0;
}