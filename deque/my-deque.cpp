#include <iostream>

using namespace std;

class myDeque {
    private:
        int* arr;
        int frontt, size, capacity;
    
    public:
        myDeque(int capacity){
            this->arr = new int[capacity];
            this->capacity = capacity;
            this->size = 0;
            this->frontt = 0;
        }

        bool deleteFront(){
            if( size == 0 ) return false;
            frontt = (frontt + 1) % capacity;
            size--;
            return true;
        }

        bool insertFront(int x){
            if( size == capacity ) return false;
            frontt = (frontt - 1 + capacity) % capacity;
            arr[frontt] = x;
            size++;
            return true;
        }

        bool deleteRear(){
            if( size == 0 ) return false;
            size--;
            return true;
        }

        bool insertRear(int x){
            if( size == capacity ) return false;
            int rear = ( frontt + size ) % capacity;
            arr[rear] = x;
            size++;
            return true;
        }

        int* front(){
            if( size == 0 ) return nullptr;
            return &arr[frontt];
        }

        int* back(){
            if( size == 0 ) return nullptr;
            int rear = ( frontt + size - 1) % capacity;
            return &arr[rear];
        }

};

int main(){
    myDeque dq(4);

    dq.insertRear(10);
    dq.insertRear(20);
    dq.insertRear(30);

    cout << *(dq.front()) << endl;
    cout << *(dq.back()) << endl;

    dq.deleteFront();
    dq.deleteRear();

    cout << *(dq.front()) << endl;
    cout << *(dq.back()) << endl;

    return 0;
}