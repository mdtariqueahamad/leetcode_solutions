class Solution {

    bool isPrime(int n) {

        if(n < 2) return false;
        
        for(int i = 2; i*i <= n; i++)
            if(n%i == 0) return false;

        return true;
    }
public:
    int longestGoodSubsequence(vector<int>& nums) {

        int ans = -1;
        
        for(int i = 0; i < nums.size(); i++) {
            int curr = i, len = 1;
            for(int j = i+1; j < nums.size(); j++) {

                if(isPrime(j - curr)) {
                    len++, curr = j;
                }
            }
            ans = max(ans, len);
        }

        return ans;
    }
};
