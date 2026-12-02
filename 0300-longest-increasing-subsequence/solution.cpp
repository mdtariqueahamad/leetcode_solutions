class Solution {

    int n;
    vector<vector<int>> dp;

    int solve(vector<int> &nums, int idx, int prev) {

        if(n == idx) return 0;

        if(-1 != prev && -1 != dp[idx][prev]) return dp[idx][prev];

        int take = 0;
        if(-1 == prev || nums[idx] > nums[prev]) {
            take = 1 + solve(nums, idx + 1, idx);
        }

        int skip = solve(nums, idx+1, prev);

        if(-1 != prev)
        return dp[idx][prev] = max(take, skip);

        return max(take, skip);
    }
public:
    int lengthOfLIS(vector<int>& nums) {
        
        n = nums.size();
        dp.assign(n+1, vector<int>(n+1, -1));

        return solve(nums, 0, -1);
    }
};
