#include <iostream>
#include <queue>
#include <stack>

using namespace std;

void rearrangeQueue(queue<int> &q){

    stack<int> s;
    int halfSize = q.size() / 2;

    for (int i = 0; i < halfSize; i++){
        s.push(q.front());
        q.pop();
    }

    while (!s.empty()){
        q.push(s.top());
        s.pop();
    }

    for (int i = 0; i < halfSize; i++){
        q.push(q.front());
        q.pop();
    }

    for (int i = 0; i < halfSize; i++){
        s.push(q.front());
        q.pop();
    }

    while (!s.empty()){
        q.push(s.top());
        s.pop();
        q.push(q.front());
        q.pop();
    }
}

int main(){
    queue<int> q;
    q.push(2);
    q.push(4);
    q.push(3);
    q.push(1);

    rearrangeQueue(q);
    
    for (int i = 0; i < q.size(); i++){
        cout << q.front() << " ";
        q.pop();
    }
    cout << endl;
    
    return 0;
}