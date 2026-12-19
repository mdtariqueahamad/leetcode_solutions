class Solution {

    double solve(int L, int R, vector<int> &nums) {
        if(L == R) return 1.00;
        if(L > R) return 0.00;

        int mid = (L + R) / 2;

        double res = solve(L, mid, nums) + solve(mid+1, R, nums);

        vector<int> lx, ln, rx, rn;
        lx.reserve(mid - L + 1), ln.reserve(mid - L + 1);
        rx.reserve(R - mid), rn.reserve(R - mid);
        
        int mx = INT_MIN, mn = INT_MAX;

        for(int i = mid; i >= L; i--) {
            
            mx = max(mx, nums[i]);
            mn = min(mn, nums[i]);
            
            lx.push_back(mx);
            ln.push_back(mn);
        }

        mx = INT_MIN, mn = INT_MAX;

        for(int i = mid+1; i <= R; i++) {
            
            mx = max(mx, nums[i]);
            mn = min(mn, nums[i]);
            
            rx.push_back(mx);
            rn.push_back(mn);
        }

        int n = rx.size(), p = 0, q = 0;
        vector<double> sM(n+1), sl(n+1), sr(n+1);
        for(int j = 0; j < n; j++) {
            sM[j+1] = sM[j] + rx[j];
            sl[j+1] = sl[j] + 1.0/rn[j];
            sr[j+1] = sr[j] + (double)rx[j] / rn[j];
        }

        for(int i = 0; i < lx.size(); i++) {

            while(p < n && rx[p] <= lx[i]) p++;
            while(q < n && rn[q] >= ln[i]) q++;

            int f = min(p, q), e = max(p, q);

            res += f * (double)lx[i] / ln[i] + sr[n] - sr[e];
            res += p < q? (sM[e] - sM[f]) / ln[i]: lx[i] * (sl[e] - sl[f]);
        }

        return res;
    }
public:
    double extremumRatioSum(vector<int>& nums) {
        return solve(0, nums.size()-1, nums);
    }
};
