class Solution {
public:
    int minDeletion(string s, int k) {
        
        vector<int> nums(26, 0);

        for(const char &c: s)
            nums[c - 'a']++;

        sort(nums.begin(), nums.end(), greater<int>());

        int ans = 0;
        while(nums.size() > k) {
            ans += nums.back();
            nums.pop_back();
        }

        return ans;
    }
};
