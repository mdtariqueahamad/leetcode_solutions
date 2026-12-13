class Solution {

    vector<vector<int>> dp;

    bool findSubstr(const string &s, unordered_set<string> &st, int idx, int count) {

        if(idx == s.size()) return count > 1;

        int &res = dp[idx][count > 1];
        if(-1 != res) return res;

        string t;

        for(int i = idx; i < s.size(); i++) {
            t += s[i];

            if(st.count(t))
                if(findSubstr(s, st, i+1, count+1)) return res = true;

        }

        return res = false;
    }
public:
    vector<string> findAllConcatenatedWordsInADict(vector<string>& words) {
        
        unordered_set<string> st(begin(words), end(words));
        vector<string> ans;


        for(const string &s: words) {

            dp.assign(s.size(), vector<int>(2, -1));
            if(findSubstr(s, st, 0, 0)) ans.push_back(s);
        }

        return ans;
    }
};
