class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& res, vector<vector<int>>& req) {

        vector<vector<int>> groups(n);
        vector<int> owner(n);

        for(int i = 0; i < n; i++) {
            groups[i].push_back(i);
            owner[i] = i;
        }

        vector<bool> ans;

        for(auto &it : req) {

            int a = it[0], b = it[1];
            int g1 = owner[a], g2 = owner[b];

            if(g1 == g2) {
                ans.push_back(true);
                continue;
            }

            bool valid = true;

            for(auto &r : res) {
                int x = r[0], y = r[1];

                if((owner[x] == g1 && owner[y] == g2) ||
                   (owner[x] == g2 && owner[y] == g1)) {
                    valid = false;
                    break;
                }
            }

            if(!valid) {
                ans.push_back(false);
                continue;
            }

            for(int x : groups[g2]) {
                groups[g1].push_back(x);
                owner[x] = g1;
            }

            groups[g2].clear();

            ans.push_back(true);
        }

        return ans;
    }
};
