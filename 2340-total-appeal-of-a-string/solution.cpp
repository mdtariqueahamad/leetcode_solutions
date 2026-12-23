class Solution {
public:
    long long appealSum(string s) {

        vector<int> last(26, -1);
        unsigned long long ans = 0;

        size_t n = s.size();

        for(size_t i = 0; i < n; i++) {

            ans += 1LL * (i - last[s[i] - 'a']) * (n - i);
            last[s[i] - 'a'] = i;
        }

        return ans;
    }
};
