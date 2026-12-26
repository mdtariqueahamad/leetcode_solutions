class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        
        int *low = nums.data(), *high = low, *end = low + nums.size();

        vector<string> ans;

        while(high < end) {

            while(high+1 < end && *(high+1) == *high + 1) high++;

            if(low == high)
                ans.push_back(to_string(*low));
            else
                ans.push_back(to_string(*low) + "->" + to_string(*high));
            
            low = high + 1;
            high = low;
        }

        return ans;
    }
};
