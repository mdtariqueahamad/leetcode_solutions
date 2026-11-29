class Solution {
    const static int MOD = 1000000007;
public:
    int countValidStrings(int n, int k) {
        long long pow = 1;

        for(int i = 0; i < k; i++)
            pow = (pow * 26) % MOD;

        n -= k;
        for(int i = 0; i < n; i++)
            pow = (pow * 25) % MOD;
        
                
        return pow;
    }
};
