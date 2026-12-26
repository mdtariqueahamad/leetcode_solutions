class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        
        vector<bool> nums(101, false);

        for(const int &x: bulbs)
            nums[x] = !nums[x];

        vector<int> ans;

        for(int i = 1; i < 101; i++)
            if(nums[i]) ans.push_back(i);

        return ans;
    }
};
