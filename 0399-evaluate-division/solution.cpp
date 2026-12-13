class Solution {

    double solve(unordered_map<string, vector<pair<string, double>>> &mpp,unordered_set<string> &visited, double prod, string curr, string &end) {

        if(curr == end) return prod;
        if(visited.find(curr) != visited.end()) return -1.0;

        visited.insert(curr);

        for(auto it: mpp[curr]) {
            double res = solve(mpp, visited, prod * it.second, it.first, end);

            if(-1 != res) return res;
        }

        return -1.0;
    }

public:
    vector<double> calcEquation(vector<vector<string>>& eq, vector<double>& values, vector<vector<string>>& queries) {

        unordered_map<string, vector<pair<string, double>>> mpp;
        int n = eq.size();
        for(int i = 0; i < n; i++) {

            mpp[eq[i][0]].push_back({eq[i][1], values[i]});
            mpp[eq[i][1]].push_back({eq[i][0], 1.0/values[i]});
        }

        vector<double> ans;

        for(const auto &q: queries) {

            string start = q[0], end = q[1];

            double res = -1.0;
            unordered_set<string> visited;

            if(mpp.find(start) != mpp.end()) {
                res = solve(mpp, visited, 1.0, start, end);
            }

            ans.push_back(res);
        }

        return ans;
    }
};
