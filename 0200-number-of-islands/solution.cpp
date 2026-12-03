class Solution {

    int n, m;

    void solve(vector<vector<char>> &nums, int i, int j) {

        if(i < 0 || i >= n || j < 0 || j >= m) return;
        if('0' == nums[i][j]) return;

        nums[i][j] = '0';

        solve(nums, i, j+1);
        solve(nums, i+1, j);
        solve(nums, i-1, j);
        solve(nums, i, j-1);
    }
public:
    int numIslands(vector<vector<char>>& grid) {
        
        int ans = 0;
        n = grid.size(), m = grid[0].size();

        for(int i = 0; i < n; i++)
            for(int j = 0; j < m; j++)
                if('1' == grid[i][j]) {
                    ans++;
                    solve(grid, i, j);
                }

        return ans;
    }
};
