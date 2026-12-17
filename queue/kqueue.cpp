#include <iostream>
#include <vector>

using namespace std;

class kQueues {
    private:
        vector<int> arr;
        int n, k;
        vector<int> front;
        vector<int> rear;
        vector<int> next;
        int freeIndex;
    
    public:
        kQueues(int n, int k){
            this->n = n;
            this->k = k;
            arr.resize(n);
            front.resize(k, -1);
            rear.resize(k, -1);
            next.resize(n);

            freeIndex = 0;
            for(int i = 0; i < n-1; i++) next[i] = i+1;
            next[n-1] = -1;
        }

        bool isEmpty(int qn){
            return front[qn] == -1;
        }

        bool isFull(){
            return freeIndex == -1;
        }

        bool enqueue(int x, int qn){
            if( isFull() ) return false;
            
            int i = freeIndex;
            freeIndex = next[i];

            if( isEmpty(qn) ) front[qn] = i;
            else next[rear[qn]] = i;
            
            rear[qn] = i;
            arr[i] = x;
            next[i] = -1;
            
            return true;
        }

        int dequeue(int qn){
            if( isEmpty(qn) ) return -1;
           
            int i = front[qn];
            front[qn] = next[i];
            if( isEmpty(qn) ) rear[qn] = -1;
            next[i] = freeIndex;
            freeIndex = i;
            
            return arr[i];
        }
};

int main() {
    int n = 10, k = 3;
    kQueues queues(n, k);
    
    cout << queues.enqueue(10, 0) << endl; 
    cout << queues.enqueue(20, 1) << endl; 
    cout << queues.enqueue(30, 0) << endl; 
    cout << queues.enqueue(40, 2) << endl; 
    
    cout << queues.dequeue(0) << endl;     
    cout << queues.dequeue(1) << endl;     
    cout << queues.dequeue(2) << endl;     
    cout << queues.dequeue(0) << endl;     
    cout << queues.dequeue(0) << endl;  
    
    return 0;
}