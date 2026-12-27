class Solution {
public:
    long long findPermutationDifference(string s, string t) {

        unordered_map<char, vector<int>> mpps;
        unordered_map<char, vector<int>> mppt;

        for(int i = 0; i < s.size(); i++) {

            mpps[s[i]].push_back(i);
            mppt[t[i]].push_back(i);
        }

        for(auto &it: mpps)
            sort(it.second.begin(), it.second.end());

        for(auto &it: mppt)
            sort(it.second.begin(), it.second.end());

        long long ans = 0;
        for(auto &it: mpps) {
            auto &vecs = it.second;
            auto &vect = mppt[it.first];

            for(int i = 0; i < vecs.size(); i++) {
                ans += llabs((long long)vecs[i] - vect[i]);
            }
        }

        return ans;
    }
};
