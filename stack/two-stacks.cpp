#include <iostream>

using namespace std;

class TwoStacks {
    int* arr;
    int size;
    int top1, top2;

    public:
        TwoStacks(int n){
            arr = new int[n];
            size = n;
            top1 = -1;
            top2 = n;
        }

        void push1(int x){
            if( top1 < top2-1 ){
                arr[++top1] = x;
            }
        }

        void push2(int x){
            if( top1 < top2-1 ){
                arr[--top2] = x;
            }
        }

        int pop1(){
            if( top1 >= 0) return arr[top1--];
            return -1;
        }

        int pop2(){
            if( top2 < size ) return arr[top2++];
            return -1;
        }
};

int main(){
    TwoStacks ts(5);
    ts.push1(2);
    ts.push1(3);
    ts.push2(4);
    cout << ts.pop1() << " ";
    cout << ts.pop2() << " ";
    cout << ts.pop2() << " ";
    cout << endl;
    return 0;
}