#include <iostream>
#include <stack>

using namespace std;

class myQueue {
    private:
        stack<int> s1, s2;
    
    public:
        void enqueue(int x){
            while( !s1.empty() ){
                s2.push(s1.top());
                s1.pop();
            }
            s1.push(x);
            while( !s2.empty() ){
                s1.push(s2.top());
                s2.pop();
            }
        }

        void dequeue(){
            if( s1.empty() ) return;
            s1.pop();
        }

        int front(){
            if( s1.empty() ) return -1;
            return s1.top();
        }

        int size(){
            return s1.size();
        }
};

int main(){
    myQueue q;
    q.enqueue(1);
    q.enqueue(2);
    q.enqueue(3);

    cout << "Front: " << q.front() << '\n';  
    cout << "Size: " << q.size() << '\n';    

    q.dequeue();              
    cout << "Front: " << q.front() << '\n';   
    cout << "Size: " << q.size() << '\n';    

    return 0;
}