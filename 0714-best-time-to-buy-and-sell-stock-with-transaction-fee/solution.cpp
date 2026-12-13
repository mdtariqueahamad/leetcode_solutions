class Solution {

    int fee, n;
    vector<vector<int>> dp;

    int solve(vector<int> &prices, int idx, bool stock) {

        if(idx == n) return 0;

        int &res = dp[idx][stock];
        if(-1 != res) return res;

        if(stock) {
        
            int sell = prices[idx] - fee + solve(prices, idx+1, false);
            int skip = solve(prices, idx+1, stock);

            return res = max(sell, skip);
        }

        int buy = -prices[idx] + solve(prices, idx+1, true);
        int skip = solve(prices, idx+1, stock);

        return res = max(buy, skip);
    }

public:
    int maxProfit(vector<int>& prices, int fee) {

        this->fee = fee, n = prices.size();
        dp.assign(n, vector<int>(2, -1));

        return solve(prices, 0, false);
    }
};
