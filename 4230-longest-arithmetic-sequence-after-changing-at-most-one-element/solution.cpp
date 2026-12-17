class Solution {
    int solve(vector<int>& nums) {

        int l = 0, r = 1, balance = -1, n = nums.size(), ans = 2;
        
        while(l+1 < n) {
            int diff = nums[l+1] - nums[l], prev = nums[l+1];
            r = l+2;
            while(r < n) {
                if(prev + diff == nums[r]) {
                    prev = nums[r];
                    r++;
                }
                else if(-1 == balance) {
                    prev += diff;
                    balance = r;
                    r++;
                } else break;
            }

            ans = max(ans, r-l);
            if(-1 != balance) {
                l = balance-1;
            } else {
                l = r;
            }
            balance = -1;
        }

        return ans;
    }
public:
    int longestArithmetic(vector<int>& nums) {

        int x = solve(nums);
        reverse(begin(nums), end(nums));

        return max(x, solve(nums));
    }
};
