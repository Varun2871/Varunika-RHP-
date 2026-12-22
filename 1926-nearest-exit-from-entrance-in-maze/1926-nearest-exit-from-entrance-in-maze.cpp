class Solution {
public:
    int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) {

        int n = maze.size();
        int m = maze[0].size();

        queue<pair<int,int>> q;

        q.push({entrance[0], entrance[1]});
        maze[entrance[0]][entrance[1]] = '+';

        int steps = 0;

        while(!q.empty()) {

            int size = q.size();

            while(size--) {

                int i = q.front().first;
                int j = q.front().second;
                q.pop();

                if((i == 0 || j == 0 || i == n-1 || j == m-1) &&
                   !(i == entrance[0] && j == entrance[1]))
                    return steps;

                // Up
                if(i > 0 && maze[i-1][j] == '.') {
                    maze[i-1][j] = '+';
                    q.push({i-1,j});
                }

                // Down
                if(i < n-1 && maze[i+1][j] == '.') {
                    maze[i+1][j] = '+';
                    q.push({i+1,j});
                }

                // Left
                if(j > 0 && maze[i][j-1] == '.') {
                    maze[i][j-1] = '+';
                    q.push({i,j-1});
                }

                // Right
                if(j < m-1 && maze[i][j+1] == '.') {
                    maze[i][j+1] = '+';
                    q.push({i,j+1});
                }
            }

            steps++;
        }

        return -1;
    }
};