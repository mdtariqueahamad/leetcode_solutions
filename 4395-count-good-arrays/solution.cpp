class Solution {
    const int MOD = 1e9 + 7;
    vector<vector<int>> dp;

    int solve(vector<int> &nums, int idx, int prev) {
        
        if(idx == nums.size()) return 1;

        if(-1 != dp[idx][prev]) return dp[idx][prev];

        long long ans = 0;

        for(int i = max(1, prev-1); i <= min(nums[idx], prev + 1); i++) {
            ans = (ans + solve(nums, idx+1, i)) % MOD;
        }

        return dp[idx][prev] = ans;
    }
public:
    int countGoodArrays(vector<int>& nums) {

        dp.assign(nums.size(), vector<int>(101, -1));
        long long ans = 0;

        for(int i = 1; i <= nums[0]; i++)
            ans = (ans + solve(nums, 1, i)) % MOD;

        return ans;
    }
};
