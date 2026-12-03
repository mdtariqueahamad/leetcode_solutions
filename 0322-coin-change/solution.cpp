class Solution {
    int n;
    vector<vector<int>> dp;

    long long solve(vector<int> &nums, int idx, long long ammount) {

        if(!ammount) return 0;
        if(ammount < 0 || idx == n) return INT_MAX;

        int &res = dp[idx][ammount];
        if(-1 != res) return res;

        long long take = 1 + 1LL*solve(nums, idx, ammount - 1LL*nums[idx]);
        long long skip = 1LL*solve(nums, idx+1, ammount);

        res = min(take, skip);

        return res;
    }
public:
    int coinChange(vector<int>& coins, int amount) {
        
        n = coins.size();
        dp.assign(n+1, vector<int>(10001, -1));
        long long ans = solve(coins, 0, amount);

        return ans >= INT_MAX? -1: ans;
    }
};
