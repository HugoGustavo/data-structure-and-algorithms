#include <iostream>
#include <vector>
#include <queue>
#include <climits>

using namespace std;

class Node {
    public:
        int data;
        int row;
        int col;

        Node(int data, int row, int col){
            this->data = data;
            this->row = row;
            this->col = col;
        }

        bool operator>(const Node& that) const {
            return this->data > that.data;
        }
};

vector<int> findSmallestRange(vector<vector<int>>& mat){
    int m = mat.size();
    int n = mat[0].size();

    priority_queue<Node, vector<Node>, greater<Node>> pq;
    int maxVal = INT_MIN;

    for(int i = 0; i < m; i++){
        pq.push(Node(mat[i][0], i, 0));
        maxVal = max(maxVal, mat[i][0]);
    }

    int minRange = INT_MAX;
    int minEl = 0;
    int maxEl = 0;

    while(true){
        Node curr = pq.top(); pq.pop();
        int minVal = curr.data;

        if( maxVal - minVal < minRange ){
            minRange = maxVal - minVal;
            minEl = minVal;
            maxEl = maxVal;
        }

        if( curr.col + 1 == n ) break;

        int nextVal = mat[curr.row][curr.col + 1];
        pq.push(Node(nextVal, curr.row, curr.col+1));
        maxVal = max(maxVal, nextVal);
    }

    return {minEl, maxEl};
}

int main() {
    vector<vector<int>> mat = {
        {4, 7, 9, 12, 15},
        {0, 8, 10, 14, 20},
        {6, 12, 16, 30, 50}
    };
    vector<int> result = findSmallestRange(mat);
    cout << result[0] << " " << result[1] << endl;
    return 0;
}