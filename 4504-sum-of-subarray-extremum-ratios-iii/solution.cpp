class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {

        long long ans = 0, cnt = 0;

        for(int i = 0; i < nums.size(); i++) {
            
            if(i && nums[i-1] != nums[i]) cnt = 1;
            else cnt++;

            ans += cnt;
        }

        return ans;
    }
};
