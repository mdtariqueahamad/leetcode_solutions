class Solution {
    int n, m;

    void dfs(vector<vector<int>> &nums, int i, int j, int &mr, int &mc) {

        if(i == n || i < 0 || j == m || j < 0) return;
        if(!nums[i][j]) return;

        nums[i][j] = 0;
        mr = max(i, mr), mc = max(j, mc);

        dfs(nums, i, j+1, mr, mc);
        dfs(nums, i+1, j, mr, mc);
    }
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& nums) {
        
        vector<vector<int>> ans;
        n = nums.size(), m = nums[0].size();

        for(int i = 0; i < n; i++)
            for(int j = 0; j < m; j++)
                if(nums[i][j]) {
                    int mr = i, mc = j;

                    dfs(nums, i, j, mr, mc);
                    ans.push_back({i, j, mr, mc});
                }

        return ans;
    }
};
