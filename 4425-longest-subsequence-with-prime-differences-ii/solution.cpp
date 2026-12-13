class Solution {
    vector<bool> dp;

    void prime(int n) {
        dp.assign(n+1, true);
        dp[0] = dp[1] = false;

        for(int i = 2; i*i <= n; i++) {
            if(dp[i])
            for(int p = i*i; p <= n; p += i)
                dp[p] = false;
        }
    }
    
public:
    int longestGoodSubsequence(vector<int>& nums) {

        int larg = *max_element(begin(nums), end(nums));
        prime(larg);

        int ans = 0;

        vector<int> DP(nums.size(), 1);
        for(size_t i = 0; i < nums.size(); i++) {
            for(size_t j = 0; j < i; j++) {
                if(dp[abs(nums[j] - nums[i])]) {
                    DP[i] = max(DP[j]+1, DP[i]);
                }
            }

            ans = max(ans, DP[i]);
        }

        return ans;
    }
};
