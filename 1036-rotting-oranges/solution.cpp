class Solution {
    typedef pair<int, int> p;
public:
    int orangesRotting(vector<vector<int>>& grid) {

        queue<p> q;
        int n = grid.size(), m = grid[0].size(), fresh = 0;

        for(int i =0; i < n; i++)
            for(int j = 0; j < m; j++)
                if(2 == grid[i][j])
                    q.push({i, j});
                else if(1 == grid[i][j])
                    fresh++;

        int count = 0;
        while(!q.empty() && fresh > 0) {
            int size = q.size();

            for(int lt = 0; lt < size; lt++) {

                p pr = q.front();
                q.pop();

                int i = pr.first, j = pr.second;

                if(j+1 < m && 1 == grid[i][j+1]) {
                    grid[i][j+1] = 2;
                    q.push({i, j+1});
                    fresh--;
                }
                if(j-1 >= 0 && 1 == grid[i][j-1]) {
                    grid[i][j-1] = 2;
                    q.push({i, j-1});
                    fresh--;
                }
                if(i-1 >= 0 && 1 == grid[i-1][j]) {
                    grid[i-1][j] = 2;
                    q.push({i-1, j});
                    fresh--;
                }
                if(i+1 < n && 1 == grid[i+1][j]) {
                    grid[i+1][j] = 2;
                    q.push({i+1, j});
                    fresh--;
                }
            }

            count++;
        }
        
        return fresh ? -1: count;
    }
};
