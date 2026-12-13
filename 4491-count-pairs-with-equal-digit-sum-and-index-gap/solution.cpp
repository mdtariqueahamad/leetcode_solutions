class Solution {
    void sum(vector<int> &nums) {

        for(int &x: nums) {
            int s = 0;

            while(x) {
                s += x%10;
                x /= 10;
            }

            x = s;
        }
    }
public:
    long long countPairs(vector<int>& nums, int d) {

        sum(nums);

        vector<long long> dp(82, 0);
        long long ans = 0;

        for(int i = 0; i < nums.size(); i++) {
            if(i-d >= 0) {
                long long &t = dp[nums[i-d]];
                t++;
            }

            ans += dp[nums[i]];
        }

        return ans;
    }
};
