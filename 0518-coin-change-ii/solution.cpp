class Solution {
    int n;
    vector<vector<int>> dp;

    int solve(vector<int> &nums, int idx, int ammount) {

        if(!ammount) return 1;
        if(idx >= n || ammount < 0) return 0;

        int &res = dp[idx][ammount];

        if(-1 != res) return res;

        int take = solve(nums, idx, ammount-nums[idx]);
        int skip = solve(nums, idx+1, ammount);

        return res = take+skip;
    }
public:
    int change(int amount, vector<int>& coins) {
        n = coins.size();
        dp.assign(n+1, vector<int>(5001, -1));

        return solve(coins, 0, amount);
    }
};
