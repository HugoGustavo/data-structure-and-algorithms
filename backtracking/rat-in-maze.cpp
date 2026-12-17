#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

string dir = "DLRU";
int dr[4] = {1, 0, 0, -1};
int dc[4] = {0, -1, 1, 0};

bool isValid(int r, int c, int n, vector<vector<int>>& maze){
    return 0 <= r && r < n && 0 <= c && c < n && maze[r][c] == 1;
}

void findPath(int r, int c, vector<vector<int>>& maze, string& path, vector<string>& res){
    int n = maze.size();

    if( r == n - 1 && c == n - 1){
        res.push_back(path);
        return;
    }

    maze[r][c] = 0;
    for(int i = 0; i < 4; i++){
        int nr = r + dr[i];
        int nc = c + dc[i];
        if( isValid(nr, nc, n, maze) ){
            path.push_back(dir[i]);
            findPath(nr, nc, maze, path, res);
            path.pop_back();
        }
    }

    maze[r][c] = 1;
}

vector<string> ratInMaze(vector<vector<int>>& maze){
    vector<string> result;
    int n = maze.size();
    string path = "";

    if( maze[0][0] == 1 && maze[n-1][n-1] == 1){
        findPath(0, 0, maze, path, result);
    }

    sort(result.begin(), result.end());

    return result;
}

int main() {
    vector<vector<int>> maze = {
        {1, 0, 0, 0},
        {1, 1, 0, 1},
        {1, 1, 0, 0},
        {0, 1, 1, 1}
    };

    vector<string> result = ratInMaze(maze);

    for (auto p : result) {
        cout << p << " ";
    }

    cout << endl;
    
    return 0;
}