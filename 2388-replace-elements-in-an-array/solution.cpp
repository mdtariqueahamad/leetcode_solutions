class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        
        unordered_map<int, unordered_set<int>> mpp;

        for(int i = 0; i < nums.size(); i++)
            mpp[nums[i]].insert(i);

        for(auto vec: operations) {
            auto st = mpp[vec[0]];
            for(int it: st) {
                mpp[vec[0]].erase(it);
                nums[it] = vec[1];
                mpp[nums[it]].insert(it);
            }
        }

        return nums;
    }
};
