#include <bits/stdc++.h>

using namespace std;

queue<int> reverseFirstK(queue<int>& q, int k){
    if( q.empty() == true || k > q.size() || k <= 0 )
        return q;

    stack<int> s;
    for(int i = 0; i < k; i++){
        s.push(q.front());
        q.pop();
    }

    while( !s.empty() ){
        q.push(s.top());
        s.pop();
    }

    for(int i = 0; i < q.size() - k; i++){
        q.push(q.front());
        q.pop();
    }

    return q;
}

void printQueue(queue<int>& q){
    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }
    cout << endl;
}

int main(){
    queue<int> q;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);
    

    int k = 3;
    queue<int> res = reverseFirstK(q, k);
    printQueue(res);

    return 0;
}