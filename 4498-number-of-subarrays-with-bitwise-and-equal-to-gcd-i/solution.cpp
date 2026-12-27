class Solution {
public:
    long long countSubarrays(vector<int>& nums) {
        map<pair<int, int>,long long> prev;
        long long ans = 0;

        for(int x: nums) {
            map<pair<int, int>, long long> curr;
            curr[{x, x}] = 1;

            for(auto [p, count]: prev) {
                auto [a, g] = p;
                curr[{a & x, gcd(g,x)}] += count;
            }

            for(auto [p, count]: curr) {
                if(p.first == p.second) ans += count;
            }

            prev = curr;
        }

        return ans;
    }
};
