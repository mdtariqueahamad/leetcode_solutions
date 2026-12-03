class Solution {

    vector<vector<int>> dp;

    bool solve(vector<int> &nums, int target, int idx) {

        if(0 == target) return true;
        if(target < 0 || nums.size() == idx) return !target;

        int &res = dp[idx][target];
        if(-1 != res) return res;

        bool take = solve(nums, target-nums[idx], idx+1);
        bool skip = solve(nums, target, idx+1);

        return res = (take || skip);
    }
public:
    bool canPartition(vector<int>& nums) {
        int sum = accumulate(nums.begin(), nums.end(), 0);
        if(sum & 1) return false;

        int target = sum / 2;
        dp.assign(nums.size()+1, vector<int>(target+1, -1));

        return solve(nums, target, 0);
    }
};
