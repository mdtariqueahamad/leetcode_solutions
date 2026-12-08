class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

        int n = nums.size();
        vector<long long> prefix(n, 0);

        for(int i = n-2; i >= 0; i--)
            prefix[i] = prefix[i+1] + 1LL * nums[i+1];
        
        long long sum = 0;
        int idx = 0; long long val = LLONG_MAX;
        for(int i = 0; i < n; i++) {

            sum += 1LL * nums[i];

            long long x1 = sum / (1LL * (i+1)),
            x2 = i+1 == n? 0: prefix[i] / (1LL * (n-i-1));
            int avg = abs(x1 - x2);

            if(avg < val) {
                val = avg;
                idx = i;
            }
        }

        return idx;
    }
};
