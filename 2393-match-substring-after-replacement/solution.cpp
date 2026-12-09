class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        
        unordered_map<char, unordered_set<char>> mpp;

        for(auto v: mappings)
            mpp[v[0]].insert(v[1]);

        int n = s.size(), m = sub.size();

        for(int i = 0; i <= (n-m); i++) {

            bool flag = true;

            for(int j = i, idx = 0; idx < m; idx++, j++) {

                char c1 = s[j], c2 = sub[idx];

                if(c1 == c2) continue;

                if(mpp.find(c2) == mpp.end()) flag = false;

                unordered_set<char> &st = mpp[c2];

                if(st.find(c1) == mpp[c2].end()) flag = false;

            }
            if(flag) return true;
        }

        return false;
    }
};
