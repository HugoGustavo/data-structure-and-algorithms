#include <bits/stdc++.h>

using namespace std;

class Node {
public:
    int key; 
    int value;
    int freq;   
    Node *next;
    Node *prev;
  
    Node(int key, int value) {
        this->key = key;
        this->value = value;
        freq = 1; 
    }
};

// LFU Cache class
class LFUCache {
public:

    unordered_map<int, Node *> cacheMap;

    unordered_map<int, vector<Node*>> freqMap;

    int minFreq;

    int capacity;

    LFUCache(int capacity) {
        this->capacity = capacity;
        minFreq = 0; 
    }

    int get(int key) {
        if (cacheMap.find(key) == cacheMap.end()) {
            return -1;
        }

        Node* node = cacheMap[key];
        int ans = node->value;
        updateFreq(node);
        return ans;
    }

    void put(int key, int value) {
        if (capacity == 0) return;

        if (cacheMap.find(key) != cacheMap.end()) {
            Node *node = cacheMap[key];
            node->value = value;
            updateFreq(node);
            return;
        }

        if (cacheMap.size() == capacity) {
            Node* tail = freqMap[minFreq][1];
            Node* node = tail->prev;
            cacheMap.erase(node->key);
            remove(node);

            Node* head = freqMap[minFreq][0];
            if (head->next == tail) {
                delete(head);
                delete(tail);
                head = nullptr;
                tail = nullptr;
                freqMap.erase(minFreq);
            }

            delete node;
            node = nullptr;
        }

        Node* node = new Node(key, value);
        cacheMap[key] = node;
        minFreq = 1; 
        add(node, 1);
    }

    void updateFreq(Node* node) {
        int freq = node->freq; 
        node->freq++; 

        remove(node);

        Node* head = freqMap[freq][0];
        Node* tail = freqMap[freq][1];
        if (head->next == tail) {
            delete(head);
            delete(tail);
            freqMap.erase(freq);
            head = nullptr;
            tail = nullptr;
            
            if (minFreq == freq) {
                minFreq++;
            }
        }

        add(node, node->freq);
    }

    void add(Node *node, int freq) {

        if (freqMap.find(freq) == freqMap.end()) {
            Node *head = new Node(-1, -1); 
            Node *tail = new Node(-1, -1); 
            head->next = tail;
            tail->prev = head;
            freqMap[freq] = {head, tail};
        }

        Node* head = freqMap[freq][0];
        node->next = head->next;
        node->prev = head;
        head->next->prev = node;
        head->next = node;
    }

    void remove(Node* node) {
        node->prev->next = node->next;
        node->next->prev = node->prev;
        node->prev = nullptr;
        node->next = nullptr;
    }

    
};

int main() {

    LFUCache cache(2);

    cache.put(1, 1);
    cache.put(2, 2);
    cout << cache.get(1) << " ";
    cache.put(3, 3);
    cout << cache.get(2) << " ";
    cache.put(4, 4);
    cout << cache.get(3) << " ";
    cout << cache.get(4) << " ";
    cache.put(5, 5);

    return 0;
}
