class Solution {
    typedef pair<int, int> p;
public:
    int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) {
        
        queue<p> q;
        q.push({entrance[0], entrance[1]});
        int n = maze.size(), m = maze[0].size();
        
        for(int ans = 0; !q.empty(); ans++) {
            
            int size = q.size();

            for(int i = 0; i < size; i++) {

                int r = q.front().first, c = q.front().second;
                q.pop();

                if(r > 0) {
                    if('.' == maze[r-1][c]) q.push({r-1, c});
                    maze[r-1][c] = '+';
                } else {
                    if(r != entrance[0] || c != entrance[1])
                    return ans;
                }
                if(r < n-1) {
                    if('.' == maze[r+1][c]) q.push({r+1, c});
                    maze[r+1][c] = '+';
                } else {
                    if(r != entrance[0] || c != entrance[1])
                    return ans;
                }
                if(c > 0) {
                    if('.' == maze[r][c-1]) q.push({r, c-1});
                    maze[r][c-1] = '+';
                } else {
                    if(r != entrance[0] || c != entrance[1])
                    return ans;
                }
                if(c < m-1) {
                    if('.' == maze[r][c+1]) q.push({r, c+1});
                    maze[r][c+1] = '+';
                } else {
                    if(r != entrance[0] || c != entrance[1])
                    return ans;
                }
            }
        }

        return -1;
    }
};
