class Solution {

    typedef long long ll;
    
    vector<vector<ll>> dp;
    int n, boost, gap;
    ll solve(vector<int> &pos, vector<int> &rev, int idx, int mode) {

        if(idx >= n) return 0;

        ll &res = dp[idx][mode];

        if(-1 != res) return res;

        ll skip = solve(pos, rev, idx+1, mode);
        ll take = 0;

        if(0 == mode) {
            int plainIdx = lower_bound(pos.begin(), pos.end(), pos[idx] + gap) - pos.begin();
            int digIdx = lower_bound(pos.begin(), pos.end(), pos[idx] + 2*gap) - pos.begin();

            take = rev[idx] + max(solve(pos, rev, plainIdx, 0), solve(pos, rev, digIdx, 2));
        }

        else if(1 == mode) {
            int plainIdx = lower_bound(pos.begin(), pos.end(), pos[idx] + gap) - pos.begin();

            take = rev[idx] + solve(pos, rev, plainIdx, 1);
        }
        else {
            int nxt = lower_bound(pos.begin(), pos.end(), pos[idx] + 2 * gap) - pos.begin();

            take = (ll)boost * rev[idx] + solve(pos, rev, nxt, 1);
        }

        return res = max(skip, take);
    }
public:
    long long maxRevenue(vector<int>& positions, vector<int>& revenue, int gap, int boost) {
        
        n = positions.size(), this->boost = boost, this->gap = gap;
        dp.assign(n+1, vector<ll>(3, -1));

        return max(solve(positions, revenue, 0, 0), solve(positions, revenue, 0, 2));
    }
};
