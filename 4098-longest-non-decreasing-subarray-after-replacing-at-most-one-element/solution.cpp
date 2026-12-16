class Solution {

    int solve(vector<int> &nums) {
        if(nums.size() < 2) return 1;
        
        int l = 0, r = 1, replace = -1, n = nums.size(), ans = 1;

        while(r < n) {

            int prev = nums[r-1];
            while(r < n) {
                if(nums[r] >= prev) {
                    prev = nums[r];
                    r++;
                }
                else if(-1 == replace) {
                    replace = r;
                    prev = nums[r-1];
                    r++;
                } else break;
            }

            ans = max(ans, r-l);
            l = replace;
            replace = -1;
        }
        return ans;
    }

    int solver(vector<int> &nums) {
        if(nums.size() < 2) return 1;
        
        int l = 0, r = 1, replace = -1, n = nums.size(), ans = 1;

        while(r < n) {

            int prev = nums[r-1];
            while(r < n) {
                if(nums[r] <= prev) {
                    prev = nums[r];
                    r++;
                }
                else if(-1 == replace) {
                    replace = r;
                    prev = nums[r-1];
                    r++;
                } else break;
            }

            ans = max(ans, r-l);
            l = replace;
            replace = -1;
        }
        return ans;
    }
public:
    int longestSubarray(vector<int>& nums) {
        int x = solve(nums);
        reverse(nums.begin(), nums.end());
        return max(x, solver(nums));
    }
};
