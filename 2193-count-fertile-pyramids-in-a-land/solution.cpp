class Solution {

    int count(vector<vector<int>>& grid) {

        int ans = 0;

        for(int i = 1; i < grid.size(); i++)
            for(int j = 1; j < grid[0].size()-1; j++)
                if(grid[i][j] && grid[i - 1][j]) {

                    grid[i][j] = min(grid[i - 1][j - 1], grid[i - 1][j + 1]) + 1;
                    ans += grid[i][j] - 1;
                }

        return ans;
    }

    int countr(vector<vector<int>> grid) {

        reverse(grid.begin(), grid.end());

        return count(grid);
    }

public:
    int countPyramids(vector<vector<int>>& grid) {
        return countr(grid) + count(grid);
    }
};
