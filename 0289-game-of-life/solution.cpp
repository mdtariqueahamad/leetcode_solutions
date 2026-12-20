class Solution {
public:
    void gameOfLife(vector<vector<int>>& board) {
        
        int n = board.size(), m = board[0].size();
        vector<vector<int>> nums = board;

        for(int i = 0; i < n; i++)
            for(int j = 0; j < m; j++) {
                int up = i > 0? nums[i-1][j]: 0;
                int down = i+1 < n? nums[i+1][j]: 0;
                int left = j > 0? nums[i][j-1]: 0;
                int right = j < m-1? nums[i][j+1]: 0;
                int upLeft = i > 0 && j < m-1? nums[i-1][j+1]: 0;
                int upRight = i > 0 && j > 0? nums[i-1][j-1]: 0;
                int downLeft = i < n-1 && j < m-1? nums[i+1][j+1]: 0;
                int downRight = i < n-1 && j > 0? nums[i+1][j-1]: 0;

                int x = up + down + left + right
                        + upLeft + upRight + downLeft + downRight;

                if(nums[i][j] == 1)
                    board[i][j] = (x < 2 || x > 3) ? 0 : 1;
                else
                    board[i][j] = (x == 3) ? 1 : 0;
            }
    }
};
