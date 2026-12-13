class Solution {

    vector<bool> visited;

    void dfs(unordered_map<int, vector<pair<int, bool>>> &mpp, int idx, int &ans) {

        visited[idx] = true;

        for(auto it: mpp[idx]) {
            if(!visited[it.first]) {
                ans += it.second;
                dfs(mpp, it.first, ans);
            }
        }
    }

public:
    int minReorder(int n, vector<vector<int>>& nums) {

        int ans = 0;
        unordered_map<int, vector<pair<int, bool>>> mpp;

        for(const auto &vec: nums) {
            mpp[vec[0]].push_back({vec[1], true});
            mpp[vec[1]].push_back({vec[0], false});
        }

        visited.assign(n, false);
        dfs(mpp, 0, ans);

        return ans;
    }
};
