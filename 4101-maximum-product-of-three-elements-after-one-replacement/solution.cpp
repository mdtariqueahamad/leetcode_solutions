class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        
        long long max1, max2;

        if(abs(nums[0]) > abs(nums[1]))
            max1 = nums[0], max2 = nums[1];
        else max1 = nums[1], max2 = nums[0];

        for(int i = 2; i < nums.size(); i++) {

            long long x = 1LL * abs(nums[i]);

            if(x >= abs(max1)) {
                max2 = max1;
                max1 = x;
            } else if(x > abs(max2) && x < abs(max1)) max2 = x;

        }

        max1 *= max2;

        if(max1 < 0) return max1 * 1e5 * -1;

        return max1 * 1e5;
    }
};
