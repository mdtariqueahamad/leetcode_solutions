class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {

        double ans = 0;

        for(int i = 0; i < nums.size(); i++) {
            double mx = nums[i], mn = nums[i];
            for(int j = i; j < nums.size(); j++) {
                mx = max(mx, (double)nums[j]);
                mn = min(mn, (double)nums[j]);

                ans += (mx / mn);
            }
        }

        return ans;
    }
};
