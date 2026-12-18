class Solution {
    typedef long long ll;
    int n, k;
    vector<ll> dp;

    ll solve(vector<int>& nums, vector<int>& cost, int idx, ll sum, ll costRest) {

        if(idx == n) return 0;

        if(dp[idx] != -1) return dp[idx];

        ll ans = LLONG_MAX, costSum = 0;

        for(int j = idx; j < n; j++) {

            costSum += cost[j];
            sum += nums[j];

            ll curr = sum * costSum + 1LL * k * (costRest) +
                        solve(nums, cost, j + 1, sum, costRest-costSum);

            ans = min(ans, curr);
        }

        return dp[idx] = ans;
    }

public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        
        n = nums.size();
        this->k = k;
        dp.assign(n + 1, -1);

        ll costRest = accumulate(cost.begin(), cost.end(), 0LL);

        return solve(nums, cost, 0, 0, costRest);
    }
};
