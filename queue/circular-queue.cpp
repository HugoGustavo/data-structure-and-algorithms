#include <iostream>

using namespace std;

class myQueue {
    private:
        int* arr;
        int front;
        int size;
        int capacity;
    
    public:
        myQueue(int capacity){
            this->capacity = capacity;
            this->arr = new int[capacity];
            this->front = 0;
            this->size = 0;
        }

        bool enqueue(int x){
            if( size == capacity ) false;
            int rear = (front + size) % capacity;
            arr[rear] = x;
            size++;
            return true;
        }

        int* dequeue(){
            if( size == 0 ) return nullptr;
            int* res = &arr[front];
            front = (front + 1) % capacity;
            size--;
            return res;
        }

        int* getFront(){
            return size == 0 ? nullptr : &arr[front];
        }

        int* getRear(){
            if( size == 0 ) return nullptr;
            int rear = (front + size - 1) % capacity;
            return &arr[rear];
        }
};

int main() {
    myQueue q(5);
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    cout << *q.getFront() << " " << *q.getRear() << endl;
    q.dequeue();
    cout << *q.getFront() << " " << *q.getRear() << endl;
    q.enqueue(40);
    cout << *q.getFront() << " " << *q.getRear() << endl;
    return 0;
}