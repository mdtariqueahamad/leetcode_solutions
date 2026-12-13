class Solution {

    vector<vector<int>> dp;

    int solve(vector<int> &prices, int idx, bool stock) {

        if(idx >= prices.size()) return 0;

        int &res = dp[idx][stock];
        if(-1 != res) return res;

        if(stock) {

            int skip = solve(prices, idx+1, stock);
            int sell = prices[idx] + solve(prices, idx+2, false);

            return res = max(skip, sell);
        }

        int buy = -prices[idx] + solve(prices, idx+1, true);
        int skip = solve(prices, idx+1, false);

        return res = max(buy, skip);
    }
public:
    int maxProfit(vector<int>& prices) {

        dp.assign(prices.size(), vector<int>(2, -1));

        return solve(prices, 0, false);
    }
};
